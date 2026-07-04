# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 12 September 2022
# Deskripsi : Program mencari harga jual yang harus ditawarkan

#KAMUS
#D:int (harga dasar)
#J:int (harga jual)
#U:int (harga untung)

#INPUT DATA
AD=int(input("Masukkan harga dasar barang A : "))
AJ=int(input("Masukkan harga jual barang A : "))
BD=int(input("Masukkan harga dasar barang B : "))
BJ=int(input("Masukkan harga jual barang B : "))
CD=int(input("Masukkan harga dasar barang C : "))
CJ=int(input("Masukkan harga jual barang C : "))

#PROSES DATA
AU =AJ-AD
BU =BJ-BD
CU =CJ-CD

#OUTPUT DATA
if (AU>BU and AU>CU):
    print("Barang yang harus ditawarkan adalah barang A")
elif (BU>AU and BU>CU):
    print("Barang yang harus ditawarkan adalah barang B")
else :
    print("Barang yang harus ditawarkan adalah barang C")