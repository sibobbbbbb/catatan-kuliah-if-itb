# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 2 November 2022
# Deskripsi : Problem 3 / Praktikum 4

#Kamus
#m,n = int
#matrix = tabel 2 dimensi

#Input
m=int(input("Masukkan nilai m: ")) 
n=int(input("Masukkan nilai n: "))
matrix=[[0 for j in range (n) ]for i in range (m)]

#Proses
for i in range (m):
    for j in range (n):
        matrix[i][j] = int(input("Masukkan elemen matriks baris "+str(i+1)+" kolom "+str(j+1)+": "))

#Output
for i in range (n):#untuk merotasi 90 derajat
    for j in range (m):
        print(matrix[m-j-1][i],end=" ")
    print("")
