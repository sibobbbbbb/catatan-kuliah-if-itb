Nbrs=int(input("masukkan baris: "))
Nkol=int(input("masukkan kolom: "))


Tabel1 = [[0 for j in range(Nkol)] for i in range(Nbrs)] 
Tabel2 = [[0 for j in range(Nkol)] for i in range(Nbrs)]
Tabel3 = [[0 for j in range(Nkol)] for i in range(Nbrs)]

for i in range (Nbrs):
    for j in range (Nkol):
        Tabel1[i][j] = int(input("Matrix 1 Elemen ke-["+str(i+1)+","+str(j+1)+"] = "))

for i in range (Nbrs):
    for j in range (Nkol):
        Tabel2[i][j] = int(input("Matrix 2 Elemen ke-["+str(i+1)+","+str(j+1)+"] = "))
 
for i in range (Nbrs):
    for j in range (Nkol):
        Tabel3[i][j] = Tabel1[i][j] + Tabel2[i][j]

for i in range (Nbrs):
    for j in range (Nkol):
        print(str(Tabel3[i][j])+" ", end='') 
    print() 
