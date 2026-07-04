""" 
jumlah = 0
for i in range (N):
    p = int(input())
    jumlah += p
print(jumlah) """

""" N = int(input())
while not 0 < N <= 100:
    print("Masukan salah. Ulangi!")
    N = int(input())
array = [0 for i in range (N)]

for i in range (N):
    array[i]= input()

CC = input() 
cek = False
if CC == 'S' or CC == 's':
    for i in range (N):
        if 97 <= ord(array[i]) <= 122 and cek == False  :
            print(i+1 , array[i])   
            cek = True 
        if i == N-1 and cek == False :
            print("Tidak ada huruf kecil")
elif CC == 'L' or CC == 'l':
    for i in range (N):
        if 65 <= ord(array[i]) <= 90 and cek == False  :
            print(i+1 , array[i])   
            cek = True 
        if i == N-1 and cek == False :
            print("Tidak ada huruf besar")
elif CC == 'X' or CC == 'x':
    for i in range (N):
        if not 97 <= ord(array[i]) <= 122 and not 65 <= ord(array[i]) <= 90 and cek == False  :
            print(i+1 , array[i])   
            cek = True 
        if i == N-1 and cek == False :
            print("Semua Huruf")
else :
    print("Tidak diproses") """

""" 
siswa = 0
jumlah = 0
kecil = 0 
besar = 0
p = int(input())
while not p == -999 :
    if 30 <= p <= 200 :
        siswa += 1 
        jumlah += p
        if 30 <= p <= 50 :
            kecil += 1
        elif 100 <= p <= 200 :
            besar += 1  
    p = int(input())

if jumlah == 0 :
    print ("Data Kosong")
    
else:
    rata = jumlah // siswa
    print (siswa)
    print (kecil)
    print (besar)
    print (int(rata))
     """

""" s = int(input())
if s > 0 :
    print(s*s)
else :
    print ("Sisi harus > 0")
 """

""" N =int(input())
array = [0 for i in range (N)]

for i in range (N) :
    array[i] =  int(input())

X=int(input())

maks = array[0]
mini = array[0]

for i in range (N):
    if maks < array[i]:
        maks = array[i]
    if mini > array[i]:
        mini = array[i]
cek = False
for i in range (N):
    if X == array[i]:
        cek = True
if cek :
    if X == maks :
        print("maksimum")
    if X == mini :
        print("minimum")
    elif X != maks and  X != mini :
        print("N#A") 
else :
    print(X,"tidak ada")    
 """
""" 
n = int(input())
a = [0 for i in range (n)]
for i in range (n):
    a[i]= int(input())

selisih_min =  abs(a[1] - a[0])

for i in range(2, n):
    selisih = abs(a[i] - a[i-1])
    if selisih < selisih_min:
        selisih_min = selisih

print(selisih_min)
 """
""" n = int(input())
a = [0 for i in range (n)]
b = []

for i in range (n):
    a[i] = int(input())

tinggi = a[0] - 1
jumlah = 1 
for i in range (1,n):
    if  a[i] == tinggi :
        jumlah += 1
        tinggi -= 1     
    else :
        b.append(a[i])

b.sort(reverse=True)
print(b)
print(jumlah)
if len(b) >=2 :
    print(b[1])
else : 
    print("Tidak ada") """


