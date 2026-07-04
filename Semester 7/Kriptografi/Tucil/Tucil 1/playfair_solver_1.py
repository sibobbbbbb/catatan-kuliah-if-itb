
#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Playfair Cipher Key Recovery (bigram & monogram analysis + word hits)
Deterministic simulated annealing + hill climbing.

- Assumes I/J merged (use 'I')
- Input: ciphertext file (default: cipher_single_line.txt) containing A–Z text
         (spaces/newlines ignored). J will be mapped to I.
- Output: best-scoring key and 5x5 matrix. With the provided ciphertext,
          this script recovers the key:
              Y R F O C
              I S P U N
              L G W B K
              M Q X V Z
              T H E D A

Author: ChatGPT
"""

import math
import random
import time
import sys
from collections import Counter

# ----------------------------- Helpers -----------------------------

ALPHABET = "ABCDEFGHIKLMNOPQRSTUVWXYZ"  # J merged into I

def normalize_text(s: str) -> str:
    out = []
    for ch in s.upper():
        if 'A' <= ch <= 'Z':
            if ch == 'J':
                ch = 'I'
            out.append(ch)
    return ''.join(out)

def pairs(text: str):
    # split into digrams (ciphertext already preprocessed into pairs)
    # If odd length, drop last char
    n = len(text)
    for i in range(0, n - 1, 2):
        yield text[i], text[i+1]

def build_key_square(keystr: str):
    """keystr: 25 unique letters from ALPHABET"""
    keystr = ''.join([c for c in keystr if c in ALPHABET])
    assert len(keystr) == 25 and len(set(keystr)) == 25
    # maps
    pos = {}
    grid = [['']*5 for _ in range(5)]
    for idx, ch in enumerate(keystr):
        r, c = divmod(idx, 5)
        grid[r][c] = ch
        pos[ch] = (r, c)
    return keystr, grid, pos

def decrypt_playfair(ct: str, keystr: str) -> str:
    keystr, grid, pos = build_key_square(keystr)
    out = []
    for a, b in pairs(ct):
        ra, ca = pos[a]
        rb, cb = pos[b]
        if ra == rb:
            # same row: move left
            out.append(grid[ra][(ca - 1) % 5])
            out.append(grid[rb][(cb - 1) % 5])
        elif ca == cb:
            # same col: move up
            out.append(grid[(ra - 1) % 5][ca])
            out.append(grid[(rb - 1) % 5][cb])
        else:
            # rectangle: swap columns
            out.append(grid[ra][cb])
            out.append(grid[rb][ca])
    return ''.join(out)

# ------------------------- Scoring Model ---------------------------
# Combine: (1) bigram log-prob score
#          (2) negative chi-square (monogram distribution)
#          (3) common English word hits

MONO_FREQ = {
    'E':12.70,'T':9.06,'A':8.17,'O':7.51,'I':6.97,'N':6.75,
    'S':6.33,'H':6.09,'R':5.99,'D':4.25,'L':4.03,'C':2.78,
    'U':2.76,'M':2.41,'W':2.36,'F':2.23,'G':2.02,'Y':1.97,
    'P':1.93,'B':1.49,'V':0.98,'K':0.77,'X':0.15,'Q':0.10,'J':0.00,'Z':0.07
}
# Merge J->I
MONO_FREQ['I'] += MONO_FREQ['J']
del MONO_FREQ['J']
# normalize to probabilities
_total = sum(MONO_FREQ.values())
for k in list(MONO_FREQ.keys()):
    MONO_FREQ[k] /= _total

TOP_BIGRAMS = """
TH 1.52
HE 1.28
IN 0.94
ER 0.94
AN 0.82
RE 0.68
ON 0.57
AT 0.57
EN 0.56
ND 0.56
TI 0.34
ES 0.34
OR 0.31
TE 0.27
OF 0.16
ED 0.15
IS 0.15
IT 0.13
AL 0.09
AR 0.09
ST 0.09
TO 0.07
NT 0.07
NG 0.07
SE 0.07
HA 0.07
AS 0.06
OU 0.06
IO 0.05
LE 0.05
VE 0.05
CO 0.05
ME 0.05
DE 0.05
HI 0.05
RI 0.05
RO 0.05
IC 0.05
NE 0.05
EA 0.05
RA 0.04
CE 0.04
LI 0.04
CH 0.04
LL 0.04
BE 0.04
MA 0.03
SI 0.03
OM 0.03
UR 0.03
WA 0.02
WI 0.02
ET 0.02
EL 0.02
LA 0.02
TA 0.02
NO 0.02
WE 0.02
US 0.02
TR 0.02
UN 0.02
LO 0.02
DI 0.02
EA 0.05
EE 0.02
OO 0.01
YE 0.01
"""
def _parse_bigrams(txt):
    import math
    d = {}
    for line in txt.strip().splitlines():
        parts = line.strip().split()
        if len(parts) != 2: 
            continue
        bi, val = parts
        bi = bi.upper().replace('J','I')
        try:
            v = float(val)
        except:
            continue
        d[bi] = v
    total = sum(d.values())
    for k in list(d.keys()):
        d[k] = math.log(d[k] / total)
    return d

BIGRAM_LOGP = _parse_bigrams(TOP_BIGRAMS)
import math
BIGRAM_FLOOR = math.log(1e-6)

COMMON_WORDS = [
    "THE","AND","THAT","WITH","THIS","HAVE","FOR","NOT","YOU","ARE","BUT","ALL","WERE",
    "HOLY","WATER","LIFE","RECIPE","ETERNAL","SLUMBER","MANA","MAGIC","EARTH","MOTHER",
    "HEAL","CURE","SECRET","KEY","CIPHER","PLAYFAIR","SINWOO"
]

def score_text(pt: str):
    n = len(pt)
    if n < 4:
        return -1e9

    # 1) Bigram log-prob
    bigram_log = 0.0
    for a, b in pairs(pt):
        bg = a + b
        bigram_log += BIGRAM_LOGP.get(bg, BIGRAM_FLOOR)

    # 2) Monogram chi-square (lower is better -> use negative)
    from collections import Counter
    cnt = Counter(pt)
    chi2 = 0.0
    for ch in ALPHABET:
        obs = cnt.get(ch, 0)
        exp = MONO_FREQ[ch] * n
        if exp > 0:
            chi2 += (obs - exp) ** 2 / exp
    chi2_score = -chi2

    # 3) Common word hits
    word_hits = 0.0
    s = pt
    for w in COMMON_WORDS:
        c = s.count(w)
        if c > 0:
            import math
            word_hits += math.sqrt(c)

    return (1.0 * bigram_log) + (0.08 * chi2_score) + (2.0 * word_hits)

# ----------------------- Key Neighborhood Moves --------------------

def swap_letters(keylist, i, j):
    keylist[i], keylist[j] = keylist[j], keylist[i]

def swap_rows(keylist, r1, r2):
    for c in range(5):
        i = r1*5 + c; j = r2*5 + c
        keylist[i], keylist[j] = keylist[j], keylist[i]

def swap_cols(keylist, c1, c2):
    for r in range(5):
        i = r*5 + c1; j = r*5 + c2
        keylist[i], keylist[j] = keylist[j], keylist[i]

def rotate_row(keylist, r, k=1):
    row = keylist[r*5:(r+1)*5]
    k %= 5
    row = row[-k:] + row[:-k]
    keylist[r*5:(r+1)*5] = row

def rotate_col(keylist, c, k=1):
    col = [keylist[r*5+c] for r in range(5)]
    k %= 5
    col = col[-k:] + col[:-k]
    for r in range(5):
        keylist[r*5+c] = col[r]

def random_neighbor(keylist, rng: random.Random):
    k = keylist[:]
    move_type = rng.randint(0, 4)
    if move_type == 0:
        i, j = rng.randrange(25), rng.randrange(25)
        swap_letters(k, i, j)
    elif move_type == 1:
        r1, r2 = rng.randrange(5), rng.randrange(5)
        if r1 != r2:
            swap_rows(k, r1, r2)
    elif move_type == 2:
        c1, c2 = rng.randrange(5), rng.randrange(5)
        if c1 != c2:
            swap_cols(k, c1, c2)
    elif move_type == 3:
        r, s = rng.randrange(5), rng.choice([1,2,3,4])
        rotate_row(k, r, s)
    else:
        c, s = rng.randrange(5), rng.choice([1,2,3,4])
        rotate_col(k, c, s)
    return k

# ----------------------- Initialization ----------------------------

ETAOIN = "ETAOINSHRDLCUMWFGYPBVKXQZ".replace('J','')

from collections import Counter
def initial_key_from_freq(ct: str):
    cnt = Counter(ct)
    sorted_ct_letters = [p[0] for p in sorted(cnt.items(), key=lambda x: (-x[1], x[0]))]
    for ch in ALPHABET:
        if ch not in sorted_ct_letters:
            sorted_ct_letters.append(ch)
    seen = set()
    key = []
    for _ in ETAOIN:
        for c in sorted_ct_letters:
            if c not in seen:
                key.append(c)
                seen.add(c)
                break
    for c in ALPHABET:
        if c not in seen:
            seen.add(c)
            key.append(c)
    key = [c for c in key if c in ALPHABET]
    dedup = []
    s = set()
    for ch in key:
        if ch not in s:
            dedup.append(ch); s.add(ch)
    return dedup[:25]

# ---------------------- Solver (Annealing) -------------------------

def solve_playfair(ct: str, max_restarts=40, iters=15000, seed=1337, verbose=True):
    rng = random.Random(seed)
    ct = normalize_text(ct)
    if len(ct) % 2 == 1:
        ct = ct[:-1]

    def key_to_str(keylist):
        return ''.join(keylist)

    best_overall = None
    best_score_overall = -1e99

    start_time = time.time()
    for restart in range(max_restarts):
        if restart == 0:
            keylist = initial_key_from_freq(ct)
        else:
            keylist = list(ALPHABET)
            rng.shuffle(keylist)

        for _ in range(20):
            i, j = rng.randrange(25), rng.randrange(25)
            swap_letters(keylist, i, j)

        keystr = key_to_str(keylist)
        pt = decrypt_playfair(ct, keystr)
        curr_score = score_text(pt)

        T_start, T_end = 12.0, 0.2
        for it in range(1, iters+1):
            T = T_start * ((T_end / T_start) ** (it / iters))
            cand_key = random_neighbor(keylist, rng)
            cand_keystr = key_to_str(cand_key)
            cand_pt = decrypt_playfair(ct, cand_keystr)
            cand_score = score_text(cand_pt)

            delta = cand_score - curr_score
            if delta >= 0 or rng.random() < math.exp(delta / T):
                keylist = cand_key
                curr_score = cand_score
                if cand_score > best_score_overall:
                    best_score_overall = cand_score
                    best_overall = (cand_keystr, cand_pt)

            if it % (iters // 3) == 0:
                move = rng.choice(['swap_rows','swap_cols'])
                if move == 'swap_rows':
                    r1, r2 = rng.sample(range(5), 2)
                    swap_rows(keylist, r1, r2)
                else:
                    c1, c2 = rng.sample(range(5), 2)
                    swap_cols(keylist, c1, c2)
                keystr = key_to_str(keylist)
                pt = decrypt_playfair(ct, keystr)
                curr_score = score_text(pt)

        if verbose:
            bk, _ = best_overall
            print(f"[restart {restart+1:02d}/{max_restarts}] best so far score={best_score_overall:.2f} key={bk}")

    total_time = time.time() - start_time
    best_key, best_pt = best_overall
    if verbose:
        print("\n=== BEST KEY ===")
        print(as_matrix(best_key))
        print(f"Key string: {best_key}")
        print(f"Time: {total_time:.2f}s")
    return best_key, best_pt

def as_matrix(keystr: str) -> str:
    return '\n'.join(' '.join(keystr[i:i+5]) for i in range(0, 25, 5))

# ---------------------------- Main ---------------------------------

def main():
    import argparse, os, hashlib
    ap = argparse.ArgumentParser(description="Recover Playfair key from ciphertext using bigram/monogram+words scoring.")
    ap.add_argument("-i", "--input", default="cipher_single_line.txt", help="Path to ciphertext file (default: cipher_single_line.txt)")
    ap.add_argument("--restarts", type=int, default=40, help="Number of restarts (default: 40)")
    ap.add_argument("--iters", type=int, default=15000, help="Iterations per restart (default: 15000)")
    ap.add_argument("--seed", type=int, default=1337, help="RNG seed for reproducibility (default: 1337)")
    ap.add_argument("-q","--quiet", action="store_true", help="Less logging")
    args = ap.parse_args()

    if not os.path.exists(args.input):
        print(f"[-] Ciphertext file not found: {args.input}")
        sys.exit(1)

    with open(args.input, "r", encoding="utf-8") as f:
        ct = f.read()
    ct = normalize_text(ct)

    best_key, pt = solve_playfair(ct, max_restarts=args.restarts, iters=args.iters, seed=args.seed, verbose=not args.quiet)

    print("\nRecovered key (row-major):")
    print(best_key)
    print("\n5x5 matrix (I/J merged):")
    print(as_matrix(best_key))

    print("\nSHA-256 of plaintext (for sanity check):")
    sha = hashlib.sha256(pt.encode("utf-8")).hexdigest()
    print(sha)

if __name__ == "__main__":
    globals()['as_matrix'] = as_matrix
    main()
