# NIM/Nama : 19622275 / Farhan Raditya Aji
# Tanggal : 21 September 2022
# Deskripsi : Mencari jumlah mobil yang diperlukan

#KAMUS 
#P:bilangan interger (Kelompok P)
#E:bilangan interger (Kelompok E)
#N:bilangan interger (Kelompok N)
#G:bilangan interger (Kelompok G)

#INPUT DATA
P=int(input("Masukkan banyak kelompok P: "))
E=int(input("Masukkan banyak kelompok E: "))
N=int(input("Masukkan banyak kelompok N: "))
G=int(input("Masukkan banyak kelompok G: "))
 
Z=G-E
X=N/2
Y=N%2
V=Z//2

#PROSES DATA AND OUTPUT
if N%2==0:
    M = P + E + N//2 + Z//2
else:
    M=  P + E + N//2 + 1 + (G-E-1)//2

print("Banyak mobil yang dibutuhkan adalah", M )

"""
if N%2==0:
    M = P + E + int(N/2) + (G-E)//2
else:
    M=  P + E + N//2 + 1 + (G-E-1)//2
"""