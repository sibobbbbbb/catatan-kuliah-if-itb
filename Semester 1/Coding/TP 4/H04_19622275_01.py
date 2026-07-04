# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 24 Oktober 2022
# Deskripsi : Program cek matrix tranpose atau bukan

#KAMUS
#N,Nbrs1,Nkol1,Nbrs2,Nkol2=int
#M1,M2=tabel
#cek = boolean

#INPUT DATA AND PROSES

Nbrs1 = int(input("Masukkan baris M1: "))
Nkol1 = int(input("Masukkan kolom M1: "))
M1 = [[0 for j in range (Nkol1)] for i in range (Nbrs1)]

for i in range (Nbrs1):
    for j in range (Nkol1):
        M1[i][j]=int(input("Masukkan Baris ke-"+str(i+1)+" kolom ke-"+str(j+1)+" Matriks M1: "))

Nbrs2 = int(input("Masukkan baris M2: "))
Nkol2 = int(input("Masukkan kolom M2: "))
M2 = [[0 for j in range (Nkol2)] for i in range (Nbrs2)] 
cek = True
for i in range (Nbrs2):
    for j in range (Nkol2):
        M2[i][j]=int(input("Masukkan Baris ke-"+str(i+1)+" kolom ke-"+str(j+1)+" Matriks M2: "))
        if Nkol1 != Nbrs2 or Nbrs1 != Nkol2 :
            cek = False
        elif M1[j][i] != M2[i][j] and cek:
            cek = False

#OUTPUT
if cek == True :
    print("Matriks M2 adalah transpose dari Matriks M1.")  
else:
    print("Matriks M2 bukan transpose dari Matriks M1.")
