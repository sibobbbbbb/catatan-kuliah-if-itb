# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 2 November 2022
# Deskripsi : Problem 1 / Praktikum 4

#Kamus
#nama=str
#banyak=int
#makanan=tabel
def makananfav (nama,makanan):#fungsi mencetak display makanan favorit
    print("Nama pengguna: ",nama)
    print("Makanan favorit "+nama+" adalah : ")
    for i in range (banyak):
        print(str(i+1)+". "+makanan[i])

#Input
nama = input("Masukkan nama pengguna : ")
banyak = int(input("Masukkan banyaknya makanan favorit : "))
makanan =[0 for i in range (banyak)]
for i in range (banyak):
    makanan[i] = input("Masukkan makanan favorit ke-"+str(i+1)+": ")
print("")#untuk enter

#Proses and output
makananfav (nama,makanan) #untuk memasukkan inputan ke dalam fungsi/prosedur

