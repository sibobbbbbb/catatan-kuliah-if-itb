# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 5 Oktober 2022
# Deskripsi : Program mencari trailling zero

#Kamus
#X=int
#C=int(bilangan untuk ngecek)
#A=int(jumlah yang dicari)

#Input
X=int(input("Masukkan bilangan: "))
C = 5
A = 0

#Proses
while (X//C!=0):
    A += int(X/C)
    C = C*5

#Output
print("Banyaknya trailing zeros ada",A,"buah.")