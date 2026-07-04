#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n = 3; // Jumlah elemen yang akan dialokasikan

    // Menggunakan malloc untuk mengalokasikan memori untuk array integer
    arr = (int *)malloc(n * sizeof(int));

    // Memeriksa apakah alokasi memori berhasil
    if (arr == NULL) {
        printf("Gagal mengalokasikan memori!");
        return 1;
    }

    // Menampilkan isi array
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    // Menggunakan free untuk membebaskan memori yang telah dialokasikan
    free(arr);

    return 0;
}
