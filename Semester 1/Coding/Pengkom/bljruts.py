baris = int(input("baris = "))
kolom = int(input("kolom = "))

M =[[0 for j in range (kolom)] for i in range (baris) ]

print("masukkan Matriks")
for i in range (baris):
    for j in range (kolom):
        M[i][j] = int(input("elemen ["+str(i+1)+","+str(j+1)+"]: "))
temp = False
for i in range (baris):
    for j in range (kolom):
        if i == j :
            if M[i][j] != 1:
                temp = True
        else:
            if M[i][j] != 0 :
                temp = True
if baris != kolom: 
    print("bukan")
elif temp:
    print("bukan")
else:
    print("iya")