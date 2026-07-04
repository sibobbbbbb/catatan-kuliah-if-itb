Nbrs1=int(input("masukkan baris 1 : "))
Nbrs2=int(input("masukkan baris 2 : "))
Nkol1=int(input("masukkan kolom 1 : "))
Nkol2=int(input("masukkan kolom 2 : "))
Nkol3=Nkol2
Nbrs3=Nbrs1

Tabel1 = [[0 for j in range(Nkol1)] for i in range(Nbrs1)] 
Tabel2 = [[0 for j in range(Nkol2)] for i in range(Nbrs2)]
Tabel3 = [[0 for j in range(Nkol3)] for i in range(Nbrs3)]

for i in range (Nbrs1):
    for j in range (Nkol1):
        Tabel1[i][j] = int(input("Matrix 1 Elemen ke-["+str(i+1)+","+str(j+1)+"] = "))

for i in range (Nbrs2):
    for j in range (Nkol2):
        Tabel2[i][j] = int(input("Matrix 2 Elemen ke-["+str(i+1)+","+str(j+1)+"] = "))

for i in range (Nbrs3):
    for j in range (Nkol3):
        Tabel3[i][j]=0
        for k in range (Nkol1):
            Tabel3[i][j] =Tabel3[i][j]+(Tabel1[i][k] * Tabel2[k][j])

for i in range (Nbrs3):
    for j in range (Nkol3):
        print(str(Tabel3[i][j])+" ", end="") 
    print() 