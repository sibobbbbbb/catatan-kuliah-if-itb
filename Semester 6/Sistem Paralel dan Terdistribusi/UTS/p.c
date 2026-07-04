#include <stdio.h>
#include <unistd.h> // Untuk fungsi sleep()
#include <omp.h>

int main() {
    printf("Mulai menghitung...\n");
    
    // Proses 5 tugas secara paralel
    #pragma omp parallel for
    for (int i = 1; i <= 5; i++) {
        int thread_id = omp_get_thread_num();
        printf("Thread %d mengerjakan tugas %d\n", thread_id, i);
        sleep(1); // Anggap setiap tugas butuh 1 detik
    }
    
    printf("Selesai!\n");
    return 0;
}