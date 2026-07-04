# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 19 Oktober 2022
# Deskripsi : Problem 2 / Praktikum 3 

#Kamus
#P=int
#K=str
#B=int

#Input
panjang=int(input("Masukkan panjang kata: "))
kata1=str(input("Masukkan kata awal: "))
banyak=int(input("Masukkan banyak proses yang akan dilakukan : "))
T1=[0 for i in range (banyak)]
T2=[0 for i in range (panjang)]
for i in range (panjang):
    T2[i] = kata1[i]

#Proses
for i in range (banyak):
    T1[i] = int(input("Masukkan banyak huruf awal yang dipilih kucing Tuan Riz pada proses ke-"+str(i+1)+" : "))
    for j in range (T1[i],panjang):
        if T2[j] != "a" :
            T2[j] = "a"
        elif T2[j] == "a" :
            T2[j] = "b" 
        elif T2[j] == "b" :
            T2[j] = "a"
kata2 = str()
for i in range (panjang):
    kata2 += T2[i]
#Output
print("Password: ",kata2)