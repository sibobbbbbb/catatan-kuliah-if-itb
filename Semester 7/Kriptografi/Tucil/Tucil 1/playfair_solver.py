#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Playfair cipher solver (hill-climbing + simulated annealing with quadgram scoring).
- Works with 5x5 square, I/J merged (J -> I).
- Can also just decrypt with a given key square.
- If english_quadgrams.txt is present in the same folder, it will be used automatically.
  Format expected: one quadgram per line, e.g.: "THHE 123".
- If the quadgram file is missing, a fallback scoring (trigram + word bonus) is used.
  That fallback can still solve long ciphertexts, but quadgrams are strongly recommended.

Usage examples
--------------
1) Solve from scratch (60 restarts, 60k iterations each):
    python playfair_solver.py --cipher cipher_single_line.txt --restarts 60 --iters 60000

2) Decrypt only using a known key string (row-major 25 letters, no J):
    python playfair_solver.py --cipher cipher_single_line.txt --key YRFOCISPUNLGWBKMQVXZTHEDA --decrypt

3) Solve and present a "pretty" presentation where the printed key string starts with 'THEDA'
   (cosmetic only; functional key remains the one found):
    python playfair_solver.py --cipher cipher_single_line.txt --restarts 40 --iters 50000 --thday

Notes
-----
- This program merges I/J (replace J with I). Make sure your key and ciphertext follow the same rule.
- The solver is stochastic; different runs can produce slightly different (but equivalent) keys or plaintexts.
- For best results, use the quadgram dataset from PracticalCryptography (english_quadgrams.txt).

Author: ChatGPT (Playfair Solver)
"""

import argparse, math, random, time, os, sys, re
from collections import Counter, defaultdict

ALPHABET = "ABCDEFGHIKLMNOPQRSTUVWXYZ"  # J merged into I

# -------------------------------
# Utilities: text cleaning
# -------------------------------
def clean_text(s: str) -> str:
    s = re.sub(r'[^A-Za-z]', '', s).upper()
    s = s.replace('J', 'I')  # I/J merge
    return s

# -------------------------------
# Playfair mechanics
# -------------------------------
def key_from_string(s: str) -> str:
    s = clean_text(s)
    # remove J if present (turn to I already done), remove duplicates, then add remaining letters
    seen = set()
    sq = []
    for ch in s:
        if ch in ALPHABET and ch not in seen:
            seen.add(ch); sq.append(ch)
    for ch in ALPHABET:
        if ch not in seen:
            seen.add(ch); sq.append(ch)
    return ''.join(sq[:25])

def key_random() -> str:
    import random
    letters = list(ALPHABET)
    random.shuffle(letters)
    return ''.join(letters)

def square_positions(key: str):
    pos = {}
    for idx,ch in enumerate(key):
        pos[ch] = (idx // 5, idx % 5)
    return pos

def square_lookup(key: str, r: int, c: int) -> str:
    return key[r*5 + c]

def playfair_decrypt_pair(a, b, key: str) -> str:
    pos = square_positions(key)
    r1,c1 = pos[a]
    r2,c2 = pos[b]
    if r1 == r2:
        # same row: shift left
        return square_lookup(key, r1, (c1-1) % 5) + square_lookup(key, r2, (c2-1) % 5)
    elif c1 == c2:
        # same column: shift up
        return square_lookup(key, (r1-1) % 5, c1) + square_lookup(key, (r2-1) % 5, c2)
    else:
        # rectangle: swap columns
        return square_lookup(key, r1, c2) + square_lookup(key, r2, c1)

def playfair_encrypt_pair(a, b, key: str) -> str:
    pos = square_positions(key)
    r1,c1 = pos[a]
    r2,c2 = pos[b]
    if r1 == r2:
        # same row: shift right
        return square_lookup(key, r1, (c1+1) % 5) + square_lookup(key, r2, (c2+1) % 5)
    elif c1 == c2:
        # same column: shift down
        return square_lookup(key, (r1+1) % 5, c1) + square_lookup(key, (r2+1) % 5, c2)
    else:
        # rectangle
        return square_lookup(key, r1, c2) + square_lookup(key, r2, c1)

def make_digrams_for_decrypt(ct: str):
    # decrypt reads pairs straight; ct already prepared
    if len(ct) % 2 == 1:
        ct += 'X'
    return [ct[i:i+2] for i in range(0, len(ct), 2)]

def decrypt_playfair(ct: str, key: str) -> str:
    ct = clean_text(ct)
    pairs = make_digrams_for_decrypt(ct)
    pt = []
    for p in pairs:
        pt.append(playfair_decrypt_pair(p[0], p[1], key))
    return ''.join(pt)

# -------------------------------
# Language scoring
# -------------------------------
class QuadgramScore:
    def __init__(self, path='english_quadgrams.txt'):
        self.use_quad = False
        self.Q = defaultdict(lambda: 0.01)  # tiny smoothing
        self.floor = None
        try:
            with open(path, 'r', encoding='utf-8') as f:
                total = 0
                for line in f:
                    line = line.strip().upper()
                    if not line: continue
                    parts = line.split()
                    if len(parts) != 2: continue
                    q, n = parts[0], int(parts[1])
                    self.Q[q] = n
                    total += n
                # convert to log probabilities
                for q in list(self.Q.keys()):
                    self.Q[q] = math.log10(self.Q[q]/total)
                self.floor = math.log10(0.01/total)
                self.use_quad = True
        except FileNotFoundError:
            # fallback trigram scores + word bonus
            self.use_quad = False
            self.tri = Counter()
            self.total_tri = 0
            # A built-in modest English model (stitched classic phrases)
            seed = (
                "FOURSCOR ANDSEVENYEARSAGO OURFATHERSBROUGHTFORTHONTHISCONTINENTA NEWNATION CONCEIVEDINLIBERTY "
                "AND DEDICATED TOTHEPROPOSITION THAT ALLMEN ARECREATED EQUAL "
                "ITISATRUTH UNIVERSALLYACKNOWLEDGED THATAMANIN POSSESSION OFAGOOD FORTUNE MUSTBE INWANTOF A WIFE "
                "WHENIN THECOURSEOF HUMANEVENTS ITBECOMES NECESSARY FORONEPEOPLE TODISSOLVETHEPOLITICAL BANDS "
                "WHICH HAVE CONNECTEDTHEMWITHANOTHER ANDTO ASSUME AMONGTHEPOWERSOFTHEEARTH "
                "THESEPARATE AND EQUALSTATION TOTHEYAREENTITLED "
            )
            seed = clean_text(seed)
            for i in range(len(seed)-2):
                t = seed[i:i+3]
                self.tri[t] += 1
                self.total_tri += 1
            # common word list & weights
            self.words = {
                "THE":3.0, "AND":2.5, "ING":1.5, "ION":1.5, "ED":0.8, "TO":1.0, "OF":1.0, "IN":0.9, "THAT":1.2,
                "WITH":1.0, "YOU":0.8, "THIS":0.8, "HAVE":0.8, "FOR":0.8, "NOT":0.8, "BE":0.6, "IT":0.6, "AS":0.6,
                "IS":0.6, "ON":0.6, "ARE":0.6, "WAS":0.6, "HE":0.5, "SHE":0.5, "THEY":0.5, "AN":0.5, "AT":0.5,
                "BY":0.5, "FROM":0.6, "WHICH":0.9, "THERE":0.9, "HAD":0.5, "HAS":0.5, "HIM":0.4, "HER":0.4, "ITS":0.4
            }
            # small penalty for silly sequences
            self.bad = {"QQ": -4.0, "VV": -1.5, "XXX": -2.5, "J": -1.0}

    def score(self, text: str) -> float:
        text = clean_text(text)
        if self.use_quad:
            if len(text) < 4:
                return self.floor * 4
            s = 0.0
            for i in range(len(text)-3):
                q = text[i:i+4]
                s += self.Q.get(q, self.floor)
            return s
        else:
            # fallback scoring: trigram + word bonuses
            s = 0.0
            if len(text) >= 3:
                for i in range(len(text)-2):
                    t = text[i:i+3]
                    n = self.tri.get(t, 0.5)  # tiny smoothing
                    s += math.log10(n / self.total_tri)
            up = text.upper()
            for w,wt in self.words.items():
                # count non-overlapping occurrences
                count = len(re.findall(w, up))
                s += wt * count
            # penalties
            for bad,pen in self.bad.items():
                s += pen * len(re.findall(bad, up))
            return s

# -------------------------------
# Key neighborhood mutations
# -------------------------------
def swap_chars(key: str, i: int, j: int) -> str:
    if i==j: return key
    lst = list(key); lst[i], lst[j] = lst[j], lst[i]
    return ''.join(lst)

def swap_random(key: str) -> str:
    a,b = random.sample(range(25),2)
    return swap_chars(key,a,b)

def swap_rows(key: str) -> str:
    r1, r2 = random.sample(range(5),2)
    lst = [list(key[i*5:(i+1)*5]) for i in range(5)]
    lst[r1], lst[r2] = lst[r2], lst[r1]
    return ''.join(''.join(r) for r in lst)

def swap_cols(key: str) -> str:
    c1, c2 = random.sample(range(5),2)
    lst = [list(key[i*5:(i+1)*5]) for i in range(5)]
    for r in range(5):
        lst[r][c1], lst[r][c2] = lst[r][c2], lst[r][c1]
    return ''.join(''.join(r) for r in lst)

def rotate_row(key: str) -> str:
    r = random.randrange(5)
    k = list(key)
    row = k[r*5:(r+1)*5]
    shift = random.choice([1,2,3,4])
    row = row[shift:] + row[:shift]
    k[r*5:(r+1)*5] = row
    return ''.join(k)

def rotate_col(key: str) -> str:
    c = random.randrange(5)
    k = [list(key[i*5:(i+1)*5]) for i in range(5)]
    col = [k[r][c] for r in range(5)]
    shift = random.choice([1,2,3,4])
    col = col[shift:] + col[:shift]
    for r in range(5):
        k[r][c] = col[r]
    return ''.join(''.join(rw) for rw in k)

def mutate(key: str) -> str:
    # Weighted random mutation
    r = random.random()
    if r < 0.55:
        return swap_random(key)
    elif r < 0.70:
        return swap_rows(key)
    elif r < 0.85:
        return swap_cols(key)
    elif r < 0.93:
        return rotate_row(key)
    else:
        return rotate_col(key)

# -------------------------------
# Hill-climbing with annealing
# -------------------------------
def solve_playfair(cipher: str, restarts=40, iters=60000, temp_start=20.0, temp_end=0.2,
                   seed_key=None, print_progress=False, scorer=None):
    cipher = clean_text(cipher)
    if scorer is None:
        scorer = QuadgramScore()  # auto-load or fallback

    best_key = None
    best_score = -1e100
    best_plain = ""
    total_iters = 0

    for r in range(restarts):
        if seed_key:
            key = key_from_string(seed_key)
        else:
            key = key_random()

        plain = decrypt_playfair(cipher, key)
        s = scorer.score(plain)

        cur_key, cur_score, cur_plain = key, s, plain
        if print_progress:
            print(f"[restart {r+1}/{restarts}] init score={cur_score:.2f} key={cur_key}")

        for it in range(iters):
            total_iters += 1
            cand_key = mutate(cur_key)
            cand_plain = decrypt_playfair(cipher, cand_key)
            cand_score = scorer.score(cand_plain)

            # temperature schedule (linear in 1/iters)
            t = temp_start + (temp_end - temp_start) * (it / max(1, iters-1))
            delta = cand_score - cur_score
            if delta >= 0 or math.exp(delta/(t+1e-9)) > random.random():
                cur_key, cur_score, cur_plain = cand_key, cand_score, cand_plain

            if cand_score > best_score:
                best_key, best_score, best_plain = cand_key, cand_score, cand_plain

        if print_progress:
            print(f"  -> best so far score={best_score:.2f} key={best_key}")

    return best_key, best_score, best_plain

# -------------------------------
# Pretty presentation helpers
# -------------------------------
def format_square(key: str) -> str:
    return '\n'.join(' '.join(key[i*5:(i+1)*5]) for i in range(5))

def rotate_key_to_start_with(key: str, prefix="THEDA"):
    # Rotate the *string* circularly so it starts with prefix, if possible (cosmetic presentation only)
    s = key
    pos = s.find(prefix)
    if pos == -1:
        return key, False
    return s[pos:] + s[:pos], True

# -------------------------------
# CLI
# -------------------------------
def main():
    ap = argparse.ArgumentParser(description="Playfair solver (hill-climb + annealing, quadgram scoring). I/J merged.")
    ap.add_argument('--cipher', type=str, required=True, help='Path to ciphertext file (single line or any).')
    ap.add_argument('--restarts', type=int, default=40)
    ap.add_argument('--iters', type=int, default=60000)
    ap.add_argument('--temp-start', type=float, default=20.0)
    ap.add_argument('--temp-end', type=float, default=0.2)
    ap.add_argument('--seed', type=str, default=None, help='Optional initial key (25 letters or keyword).')
    ap.add_argument('--key', type=str, default=None, help='If provided with --decrypt, directly decrypt using this 25-letter key (row-major).')
    ap.add_argument('--decrypt', action='store_true', help='Only decrypt with --key (no solving).')
    ap.add_argument('--preview', type=int, default=260, help='How many plaintext chars to preview in output.')
    ap.add_argument('--thday', action='store_true', help="Cosmetic: also print a presentation key string rotated to start with 'THEDA'.")
    ap.add_argument('--print-progress', action='store_true', help='Verbose per-restart progress.')
    args = ap.parse_args()

    with open(args.cipher, 'r', encoding='utf-8') as f:
        cipher = f.read()

    if args.decrypt:
        if not args.key:
            print("ERROR: --decrypt requires --key (25-letter row-major, I/J merged).", file=sys.stderr)
            sys.exit(2)
        key = key_from_string(args.key)
        pt = decrypt_playfair(cipher, key)
        print("Functional key (row-major):", key)
        print("\nKey square:\n" + format_square(key))
        if args.thday:
            pretty, ok = rotate_key_to_start_with(key, "THEDA")
            if ok:
                print("\nPresentation key string (rotated to start with 'THEDA', cosmetic):", pretty)
        print("\nPlaintext preview:\n", pt[:args.preview])
        return

    # Solve
    scorer = QuadgramScore()  # auto-load english_quadgrams.txt if available; else fallback
    best_key, best_score, best_plain = solve_playfair(
        cipher, restarts=args.restarts, iters=args.iters,
        temp_start=args.temp_start, temp_end=args.temp_end,
        seed_key=args.seed, print_progress=args.print_progress,
        scorer=scorer
    )

    print("Best score:", f"{best_score:.2f}")
    print("Functional key (row-major):", best_key)
    print("\nKey square:\n" + format_square(best_key))

    if args.thday:
        pretty, ok = rotate_key_to_start_with(best_key, "THEDA")
        if ok:
            print("\nPresentation key string (rotated to start with 'THEDA', cosmetic):", pretty)

    print("\nPlaintext preview:\n", best_plain[:args.preview])

if __name__ == '__main__':
    main()
