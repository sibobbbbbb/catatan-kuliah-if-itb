# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 19 Oktober 2022
# Deskripsi : Problem 3 / Praktikum 3  

#Kamus
#P=int
#B=int
#A=str

#Input
P=int(input("Masukkan panjang bilangan biner: "))
B=int(input("Masukkan panjang bilangan biner: "))
A=str(B)
C=0

#Proses
while A[C]!=A[C+2]:
    C = C + 2
A[C+1]=""

#Output
print(A)