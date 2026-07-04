"""
def kalku(a,b,cek):
    if cek == 1:
        hasil = a + b
        return hasil
    elif cek == 2:
        hasil = a - b
        return hasil
    elif cek == 3:
        hasil = a * b
        return hasil
    elif cek == 4 :
        while b==0:
            print("Error mohon ganti inputnya.")
            b=int(input("b: "))
        hasil = a / b
        return hasil

a=int(input("a: "))
b=int(input("b: "))
print("Pilih operasi yang akan digunakan:")
print("1.penjumlahan")
print("2.pengurangan")
print("3.perkalian")
print("4.pembagian")
cek=int(input("Masukkan nomor ke berapa: "))

print("Maka hasilnya adalah ",kalku(a,b,cek))
"""

"""
def faktorial(a):
    if a==0 or a==1:
        hasil = 1
        return hasil
    elif a>1:
        hasil = 1
        for i in range (a,0,-1):
            hasil = hasil * i
        return hasil 
 
a=int(input("Masukkan a: "))
print("Maka faktorialnya adalah ",faktorial(a))
"""

"""
N=int(input("Masukkan angka : "))
T=[0 for i in range (N) ]
C=0
for i in range (0,N):
        T[i]=N-i
if N==0:
    print("Array kosong")
elif N>0:
    while C<N:
        print("[",C,"]",T[C])
        C+=1
"""

