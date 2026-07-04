# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 29 September 2022
# Deskripsi : Membuat Program Menentukan angka cantik 

#KAMUS
#X=bilangan integer
#C=boolean (cantik)
#Z=bilangan integer (angka buat coba coba)
#A=string (angka cantik)
#check=boolean

#INPUT DATA

X=int(input("Masukkan nilai X:  "))

#PROSES  

C = False
Z = 1

while not C:
    A = str(X*Z)
    check = True 
    for i in A:
        if i!=A[0]:
            check = False
    if check:
        C = True
    Z+=1

#OUTPUT
print("Bilangan cantik terkecil yang habis dibagi",X,"ialah",A)