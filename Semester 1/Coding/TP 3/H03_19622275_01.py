# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 13 Oktober 2022
# Deskripsi : Program memprint sebuah kata terbalik

#KAMUS
#N=int
#T=str

#INPUT DATA

N = int(input("Masukkan N:  "))
T = [0 for i in range (N)]
T = input("Masukkan kata:  ")

#PROSES AND OUTPUT

for i in range (N) :
    for j in range (i,-1,-1):
        print(T[j],end="")
    print()