# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 13 Oktober 2022
# Deskripsi : Membuat Program apakah ada bilangan yang sama atau tidak

#KAMUS
#N=int
#T=int
#cek=boolean
#bili = int
#bilj = int

#INPUT DATA
N = int(input("Masukkan N:  "))
T = [1 for i in range (N+1)]
cek = False

#PROSES
for i in range (1,N+1):
    T[i] = int(input("Masukkan nilai ke " + str(i) + ": "))
    for j in range (1,i):
        bili = T[i]
        bilj = T[j]
        if bili == bilj :
            cek = True
    
#OUTPUT
if cek == True :
    print ("Tidak berbeda semua")
elif cek == False :
    print ("Berbeda semua")
    