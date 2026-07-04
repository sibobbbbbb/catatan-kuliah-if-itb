#PROBLEM 1

P = int(input("Masukkan jumlah perintah: "))
Z = str(input("Masukkan perintah: "))
X = 0
Y = 0
C = 0
while C<P:
    if  Z[C] == "R" :
        X+=1
    elif Z[C] == "L" :
        X-=1
    elif Z[C] == "U" :
        Y+=1
    elif Z[C] == "D" :
        Y-=1
    C+=1
print("Posisi akhir robot berada pada koordinat (",X,",",Y,").")

"""
#PROBLEM 2
N = int(input("Masukkan banyaknya bilangan:"))
T=[0 for i in range (N)]
Jumlah = 0
C=0
for i in range (N):
    T[i] = int(input("Masukkan bilangan ke-"+str(i+1)+":"))

K = int(input("Masukkan nilai K: "))

while C<N:
    Z=T[C]
    Jumlah = Jumlah + Z[K-1]
    C+=1
print(Jumlah)
"""
