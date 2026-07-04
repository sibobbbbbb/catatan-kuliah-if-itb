""" def tulisteks ():
    f = open("dataku.txt" , "w")
    cc = input()
    f.write(cc)
    f.close()
f = open("dataku.txt","r")

tulisteks()
cc = f.readline()
count = 0
vokal= ['A','a','I','i','U','u','E','e','O','o']
for i in cc :
    for j in vokal :
        if i == j :
            count+=1
print(count)

"""

def get_max(arr, index_start):
    maks = arr[index_start]
    for i in range (N):
        if maks < arr[i]:
            maks = arr[i]
    return maks
       
def get_idx(arr, number):
    for i in range (N) :
        if arr[i] == number :
            return i

def swap(array, indeks_1, indeks_2):
    save = array[indeks_1]
    array[indeks_1] = array[indeks_2]
    array[indeks_2] = save    

def sort(arr):
    for i in range(len(arr)):
        maxArr = get_max(arr, i)
        maxIdx = get_idx(arr, maxArr)
        swap(arr, i, maxIdx)
    print(arr)

N = int(input())
arr = [0 for i in range (N)]

for i in range (N):
  arr[i] = int(input())

sort(arr)



 