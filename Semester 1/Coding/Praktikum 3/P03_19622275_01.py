# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 19 Oktober 2022
# Deskripsi : Problem 1 / Praktikum 3 

#Kamus
#N1=int
#N2=int
#N3=int
#K=int

#Input
N1=int(input("Masukkan angka pertama: "))
N2=int(input("Masukkan angka kedua: "))
N3=int(input("Masukkan angka ketiga: "))
K=int(input("Masukkan angka K: "))
T=[0 for i in range (K)]
#Proses
for i in range (0,3):
    T[0]=N1
    T[1]=N2
    T[2]=N3
for j in range (3,K):
    T[j]=T[j-3]*T[j-2]+T[j-1]
#Output
print("List bilangan : ",end="")
for k in range (K-1,-1,-1):  
    print(T[k],end=" ")
