# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 2 November 2022
# Deskripsi : Problem 2 / Praktikum 4

#Kamus
#m,n,maks = int
#matrix = tabel 2 dimensi

#Input
m=int(input("Masukkan nilai m: ")) 
n=int(input("Masukkan nilai n: "))
matrix=[[0 for j in range (n) ]for i in range (m)]
maks=0
#Proses
for i in range (m):
    for j in range (n):
        matrix[i][j] = int(input("Masukkan elemen matriks baris "+str(i+1)+" kolom "+str(j+1)+": "))
        maks += matrix [i][j]
#Output
if maks != 0:
    print("Jumlah maksimum dari submatriks 2x2 yang memiliki elemen ganjil adalah ",maks)
else:
    print("Tidak ada submatriks 2x2 yang memenuhi syarat")