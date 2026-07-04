# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 28 September 2022
# Deskripsi : Membuat Program Menentukan bilangan prima pada suatu rentang

#KAMUS
#A=bilangan integer
#B=bilangan integer
#JP=bilangan integer (Jumlah bilangan prima)
#PT=bilangan integer (bilangan prima terbesar)
#check = Boolean
#test= Boolean

#INPUT DATA

A=int(input("Masukkan nilai a:  "))
B=int(input("Masukkan nilai b:  "))

#PROSES

JP=0
PT=0
check = False

for z in range (A,B+1):
    test = True 
    for x in range (2,z):
        if z%x==0:
            test = False
    if z==1:
        test = False 
    if test:
        JP+=1
        PT=z
        check = True
    
#OUTPUT

if check==False:
    print("Tidak ditemukan bilangan prima pada selang [",A,",", B,"]")
else:               
    print("Banyaknya bilangan prima pada selang [",A,",", B,"] adalah ",JP,". Bilangan prima terbesar di selang tersebut adalah", PT,".") 