m = int(input("masukkan nilai m: "))
n = int(input("masukkan nilai n: "))
f = 0
fmax = 0
for i in range (m,n+1):
    if i==1:
        f+=0
    else:
        for j in range (2,i+1):
            if i % j == 0 :
                cek = True
                for k in range (2,j):
                    if j % k == 0 :
                        cek = False
                    if cek:
                        if j > fmax:
                            fmax = j
            print(fmax)
            f+=fmax
        
print(f)