def selection_sort (arr):
    n = len(arr)
    for i in range (n):
        maks = i
        for j in range (i+1 , n):
            if arr[j] > arr[maks]:
                maks = j
        arr[i] , arr[maks] = arr[maks] , arr[i]
    return arr
print(selection_sort([2,1,3,1,6,23]))

def insertion_sort (arr):
    for i in range (1,len(arr)):
        key = arr[i] 
        j = i - 1
        while j >= 0 and key < arr[j]:
            arr[j+1] = arr[j]
            j -= 1
        arr[j+1] = key
    return arr

print(insertion_sort([2,1,3,1,6,23]))