# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 26 September 2022
# Deskripsi : Program Menentukan Angka kelipatannya diganti dengan sebuah kata

#KAMUS
#N=bilangan integer
#A=bilangan integer
#B=bilngan integer
#C=bilangan integer

#INPUT DATA

N=int(input("Masukkan nilai N:  "))
A=int(input("Masukkan nilai A:  "))
B=int(input("Masukkan nilai B:  "))
C=int(input("Masukkan nilai C:  "))

#PROSES AND OUTPUT
for i in range (1,N+1) :
    if i%A==0 and i%B==0 and i%C==0:
        print ("SiapBangJago",end=' ')
    elif i%B==0 and i%C==0:
        print ("BangJago",end=' ')
    elif i%A==0 and i%C==0:
        print ("SiapJago",end=' ')
    elif i%A==0 and i%B==0:
        print ("SiapBang",end=' ')
    elif i%C==0:
        print ("Jago", end=' ')
    elif i%B==0:
        print ("Bang", end=' ')
    elif i%A==0 :
        print ("Siap", end=' ')
    elif i%A!=0 and i%B!=0 and i%C!=0:
        print(i, end=' ')