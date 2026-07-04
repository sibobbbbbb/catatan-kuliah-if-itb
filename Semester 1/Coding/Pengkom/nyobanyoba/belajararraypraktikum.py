P=int(input("Masukkan panjang kata: "))
K=str(input("Masukkan kata awal: "))
B=int(input("Masukkan banyak proses yang akan dilakukan : "))
T=[0 for i in range (B)]
L=[0 for j in range (P)]

#Proses
for i in range (B):
    T=int(input("Masukkan banyak huruf awal yang dipilih kucing Tuan Riz pada proses ke-"+str(i+1)+": "))
    for j in range (T,P):
        if L[j] == "a":
            L[j] = "b"
        else:
            L[j] = "a"
K = ""
for m in range (P):
    K += str(L[m])

#Output
print("Password: ",K)