# NIM/Nama  : 19622275/Farhan Raditya Aji
# Tanggal   : 12 September 2022
# Deskripsi : Program berapa lama sudah berlari

#KAMUS
#J1:int (jam mulai)
#M1:int (menit mulai)
#D1:int (detik mulai)
#J2:int (jam akhir)
#M2:int (menit akhir)
#D2:int (detik akhir)
#SJ:int (selisih jam)
#SM:int (selisih menit)
#SD:int (selisih detik)

#INPUT DATA
print("Masukkan waktu mulai!")
J1=int(input("Jam:"))
M1=int(input("Menit:"))
D1=int(input("Detik:"))

print("Masukkan waktu selesai!")
J2=int(input("Jam:"))
M2=int(input("Menit:"))
D2=int(input("Detik:"))

#PROCES DATA
SJ=int(J2-J1)
SM=int(M2-M1)
SD=int(D2-D1)

if (SM<0):
        SJ-=1
        SM+=60
        if(SD<0):
            SM-=1
            SD+=60
elif (SD<0):
        SM-=1
        SD+=60
    
#OUTPUT DATA
if (SJ>=1 and SM>=1 and SD>=1):
    print("Anda berlari selama",SJ, "jam",SM, "menit",SD, "detik")
elif (SJ>=1 and SM>=1 and SD==0):
    print("Anda berlari selama",SJ, "jam",SM, "menit")
elif (SJ>=1 and SM==0 and SD>=1):
    print("Anda berlari selama",SJ, "jam",SD, "detik")
elif (SJ==0 and SM>=1 and SD>=1):
    print("Anda berlari selama",SM, "menit",SD, "detik")
elif (SJ>=1 and SM==0 and SD==0):
    print("Anda berlari selama",SJ, "jam")
elif (SJ==0 and SM>=1 and SD==0):
    print("Anda berlari selama",SM, "menit")
elif (SJ==0 and SM==0 and SD>=1):
    print("Anda berlari selama",SD, "detik")
elif (SJ==0 and SM==0 and SD==0):
    print("Anda tidak berlari")