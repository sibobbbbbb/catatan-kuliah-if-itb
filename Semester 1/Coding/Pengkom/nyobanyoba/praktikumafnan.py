J=int(input("Masukkan jumlah perintah: "))
P=str(input("Masukkan perintah: "))
T=[0 for i in range (J)]
K=""
for i in range (J):
    T[i]=str(P[i])
    if i == J-1:
        kata1 = ""
    if P[i] == P[i+1]  :
        kata2 = ""
    if P[i] != P[i+1]:
        kata3 = P[i+1]
    if i == 0:
        kata4 = P[0]
    if i == 0 and P[i] != P[i+1]:
        kata5 = P[i+1]
    K = str(kata1) + str(kata2) + str(kata3) + str(kata4) + str(kata5)
print("Pesan = ",K)
