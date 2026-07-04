# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 25 Oktober 2022
# Deskripsi : Membuat Program penjumlahan rentang matrix

#KAMUS
#N,r1,r2,c1,c2,jumlah = int
#M = matrix
#INPUT DATA
N = int(input("Masukkan nilai N: "))
M = [[0 for j in range (N)] for i in range (N)]
#PROSES
for i in range (N):
    for j in range (N):
        M[i][j]=int(input("Masukkan elemen baris "+str(i+1)+" kolom "+str(j+1)+": "))

r1 = int(input("Masukkan nilai r1: "))
c1 = int(input("Masukkan nilai c1: "))
r2 = int(input("Masukkan nilai r2: "))
c2 = int(input("Masukkan nilai c2: "))
jumlah = 0
for i in range (r1-1,r2):
    for j in range (c1-1,c2):
        if M[i][j]>0:
            jumlah = jumlah + M[i][j]

#OUTPUT
print("Jumlah yang didapat adalah "+str(jumlah)+".")