# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 14 Oktober 2022
# Deskripsi : Membuat program kata yang dapat disambung

#KAMUS
#P1=int
#P2=int
#K1=str
#K2=str
#beda=boolean
#sama=boolean
#Ksambung = str

#INPUT DATA
P1 =int(input("Panjang kata pertama: "))
K1 =str(input("Kata pertama:"))
P2 =int(input("Panjang kata kedua: "))
K2 = str(input("Kata kedua:"))
X  = 0
sama = False

#PROSES  
while X < P1 and sama == False :
    if K1[P1-X-1] == K2[0]:
        sama = True
    else:
        X += 1 

Ksambung = str(K2[0])
Y = 0
beda = False

while Y < X and beda == False:
    if  K1[(P1-X)+Y] == K2[1+Y]:
        Ksambung += str(K2[1+Y])
        Y += 1

    else:
        beda = True
#OUTPUT
if beda == True:
    print("Kedua kata tidak dapat disambung")
else:
    print("Kedua kata dapat disambung dengan subkata '"+Ksambung+"'.")