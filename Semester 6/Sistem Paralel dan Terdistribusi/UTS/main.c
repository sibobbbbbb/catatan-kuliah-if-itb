#include <stdio.h>
#include <omp.h>
#include <unistd.h>

int main() {
    double start, end;
    
    // Kasus 1: Static Schedule
    start = omp_get_wtime();
    #pragma omp parallel for schedule(static)
    for (int i = 0; i < 10; i++) {
        sleep(i % 4 + 1); // Beban kerja tidak seimbang
    }
    end = omp_get_wtime();
    printf("Static time: %f seconds\n", end - start);
    
    // Kasus 2: Dynamic Schedule
    start = omp_get_wtime();
    #pragma omp parallel for schedule(dynamic)
    for (int i = 0; i < 10; i++) {
        sleep(i % 4 + 1); // Beban kerja tidak seimbang
    }
    end = omp_get_wtime();
    printf("Dynamic time: %f seconds\n", end - start);
    
    return 0;
}