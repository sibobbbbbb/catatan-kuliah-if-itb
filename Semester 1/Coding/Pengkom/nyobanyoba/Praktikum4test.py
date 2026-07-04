def fungsi1(x):
    y = -x
    return y
def fungsi2(y):
    if y % 2 == 0 or y == 0 :
        z = -2*y + 1
        return z
    else:
        z = y - 1
        return z

x=int(input("Masukkan nilai x: "))
n=int(input("Masukkan nilai n: "))
y=fungsi1(x)
z=fungsi2(y)
print(z)