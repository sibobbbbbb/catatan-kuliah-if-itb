"""
tabel = [0 for i in range(100)]
pos = 0
neg = 0
for i in range (100):
    if tabel[i] > 0:
        pos=pos+1
    else:
        neg=neg+1
if pos==100:
    print("Semua elemen array positif")
else:
    print("tidak semua positif")
"""

"""
tabel = [0 for i in range (100)]
print("pilihlah: ")
print("0 : Tuliskan nilai maksimum dan minimum")
print("1 : Tuliskan nilai maksimum saja")
print("2 : Tuliskan nilai minimum saja")
N=int(input("anda memilih: "))
C=0
maks=tabel[0]
minim=tabel[0]
if N==0:
    for i in range (100):
        if tabel[i]<minim:
            minim = tabel[i]
        elif tabel[i]>maks:
            maks = tabel[i]
    print(maks,minim)
elif N==1:
    for i in range (100):
        if tabel[i]>maks:
            maks = tabel[i]
    print(maks)
elif N==2:
    for i in range (100):
        if tabel[i]<minim:
            minim = tabel[i]
    print(minim)
"""


T1=[0 for i in range(100)]
T2=[0 for i in range(100)]

def BacaArray(x):
    for i in range (x):
        T1[i]=int(input("Masukkan angka tabel 1 ke-"+str(i+1)+": "))
    for i in range(x):
        T2[i]=int(input("Masukkan angka tabel 2 ke-"+str(i+1)+": "))
    return T1,T2
