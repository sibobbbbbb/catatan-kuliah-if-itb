# NIM/Nama : 19622275 / Farhan Raditya Aji
# Tanggal : 21 September 2022
# Deskripsi : Mencari kartu terbesar 

#KAMUS 
#K:bilangan interger (kartu tuan Kill)
#L:bilangan interger (kartu tuan Leo)

#INPUT DATA
K=int(input("Masukkan kartu Tuan Kill: "))
L=int(input("Masukkan kartu Tuan Leo: "))

#PROSES DATA
if (K==1):
    K+=13
elif (L==1):
    L+=13

#OUTPUT DATA
if (K<L):
    print("Pemenangnya adalah Tuan Leo")
elif (K>L):
    print("Pemenangnya adalah Tuan Kill")
else:
    print("Permainan berakhir seri")

