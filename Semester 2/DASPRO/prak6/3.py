def selection_sort (arr):
    n = len(arr)
    for i in range (n):
        indx_maks = i 
        for j in range (i+1 , n):
            if arr[j] < arr[indx_maks]:
                indx_maks = j 
        arr[i] , arr[indx_maks] = arr[indx_maks] , arr[i]
    return arr

print(selection_sort([2,1,3,1,6,23,6,6]))

def insertion_sort(arr):
    for i in range (1,len(arr)):
        key = arr[i]
        j = i -1 
        while j>= 0 and key < arr[j]:
            arr[j+1] = arr[j]  
            j -=1 
        arr[j+1] = key
    return arr


print(insertion_sort([2,1,3,1,6,23,6,6]))


def bubble_sort(arr):
    n = len(arr)
    for i in range (n) :
        for j in range (n-i-1):
            if arr[j] > arr [j+1]:
                arr[j],arr[j+1] = arr[j+1] , arr[j  ]
    return arr

print(bubble_sort([2,1,3,1,6,23,6,6]))


