# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 12 September 2022
# Deskripsi : Program mencari kelas 

#KAMUS
#N:int (nim)

#INPUT DATA
N=int(input("Masukkan Akhiran Nim Anda: "))

#PROSES AND OUPUT DATA
if (N>=1 and N<=100 and N%2==0):
    print("K2")
elif (N>=1 and N<=100 and N%2!=0):
    print("K1")
elif (N>=101 and N<=200 and N%2==0):
    print("K4")
elif (N>=101 and N<=200 and N%2!=0):
    print("K3")
elif (N>=201 and N<=300 and N%2==0):
    print("K6")
elif (N>=201 and N<=300 and N%2!=0):
    print("K5")
elif (N>=301 and N%2==0):
    print("K8")
elif (N>=301 and N%2!=0):
    print("K7")