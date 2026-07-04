# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 24 Oktober 2022
# Deskripsi : Membuat program metode numerik 

#KAMUS 
#a,b,n,p,c = int
#tabel1,2 = tabel
#INPUT DATA

a = int(input("Masukkan nilai a: "))
b = int(input("Masukkan nilai b: "))
n = int(input("Masukkan nilai n: "))
h = (b-a) / n
tabel1 = [0 for i in range (n+1)]
tabel2 = [0 for i in range (n+1)]
p = 0

#PROSES AND OUTPUT
  
def fungsi(x):
    y = x**4 + 3*x**3 + 5*x**2 + x + 8
    return y

for i in range (n+1):
    tabel1[i] = a + (i * h) 
    tabel2[i] = fungsi(tabel1[i])
for i in range (1,n):
    c = 2 * tabel2[i]
    p = p + c
hasil = h/2 * (tabel2[0]+p+tabel2[n])

print("Hasilnya adalah ",hasil)
