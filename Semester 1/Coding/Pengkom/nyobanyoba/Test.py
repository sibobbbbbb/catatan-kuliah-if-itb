baris1 = int(input('Panjang baris M1: '))
kolom1 = int(input('Panjang kolom M1: '))

m1 = [[0 for i in range(kolom1)]for j in range(baris1)]

for i in range(baris1):
    for j in range(kolom1):
        m1[i][j] = int(input('Masukkkan Baris ke-'+str(i+1)+' kolom ke-'+str(j+1)+' Matriks M1: '))

baris2 = int(input('Panjang baris M1: '))
kolom2 = int(input('Panjang kolom M1: '))

m2 = [[0 for i in range(kolom2)]for j in range(baris2)]
temp = True

for i in range(baris2):
    for j in range(kolom2):
        m2[i][j] = int(input('Masukkkan Baris ke-'+str(i+1)+' kolom ke-'+str(j+1)+' Matriks M2: '))
        if j != baris2:
            temp = False
        elif m2[i][j] != m1[j][i] and temp:
            temp = False

if temp:
    print('Matriks M2 adalah transpose dari Matriks M1.')
else:
    print('Matriks M2 bukan transpose dari Matriks M1.')