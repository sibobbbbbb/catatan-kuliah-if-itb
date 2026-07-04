# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 5 Oktober 2022
# Deskripsi : Program mencari harga jual yang harus ditawarkan

#Kamus
#N:bil int

#Input
N=int(input("Masukkkan bilangan N: "))

#Proses
if N<=9:
    for i in range (1,N+1):
        print(i,end="")
    
elif N>9:
    for i in range (1,10):
        print(i,end="")
    for j in range (0,N-8):
        print(j,end="")
        