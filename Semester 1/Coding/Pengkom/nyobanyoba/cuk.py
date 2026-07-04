"""
N=int(input("Masukkan N:"))
T=[0 for i in range (N)]
cek=False
for i in range (N):
    T[i]=int(input("Masukkan bilangan ke-"+str(i+1)+":"))
for i in range(N):
    for j in range (i):
        Z=T[i]
        X=T[j]
        if Z==X:
            cek=True

if cek==True:
    print("Tidak berbeda semua")
else:
    print("berbeda semua")
"""