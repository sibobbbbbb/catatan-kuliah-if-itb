# NIM/Nama : 19622275 / Farhan Raditya Aji
# Tanggal : 21 September 2022
# Deskripsi : Menentukan biaya parkir yang perlu dibayar

#KAMUS 
#R:bilangan interger (Roda)
#L:bilangan interger (Lama parkir)
#B1:bilangan interger (biaya1)
#B2:bilangan interger (biaya2)

#INPUT DATA
R=int(input("Masukkan banyak roda kendaraan : "))
L=int(input("Masukkan lama kendaraan terparkir (jam): "))

#PROSES DATA AND OUTPUT
if R==2 and L<=3:
    print("Biaya parkir sebesar Rp 2000")
elif R==2 and L<24:
    B1 = (L-3)*1000+2000
    print("Biaya parkir sebesar Rp ", B1 )
elif R==2 and L>=24:
    print("Biaya parkir sebesar Rp 30000")
elif R==4 and L<=3:
    print("Biaya parkir sebesar Rp 5000")
elif R==4 and L<24:
    B2=((L-3)*2000)+5000
    print("Biaya parkir sebesar Rp ", B2)
elif R==4 and L>=24:
    print("Biaya parkir sebesar Rp 70000")