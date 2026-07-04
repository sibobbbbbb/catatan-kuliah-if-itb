#include <stdio.h>
#include <stdlib.h>
#include "time.h" 
#include "time.c" 
#include "boolean.h" 
#include <math.h>

long main() {
    /* KAMUS */
    int N, i;
    TIME T1, T2, minTime, maxTime;

    /* ALGORITMA */
    CreateTime(&minTime,23, 59, 59);
    CreateTime(&maxTime,0, 0, 0);
    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        printf("[%d]\n", i + 1);
        BacaTIME(&T1);
        BacaTIME(&T2);

        if (TLT(T1, T2)) {
            printf("%d\n", Durasi(T1, T2));
        } else {
            printf("%d\n", Durasi(T2, T1));
        }

        if (TLT(T1, minTime)) {
            minTime = T1;
        }
        if (TLT(T2, minTime)) {
            minTime = T2;
        }
        if (TGT(T1, maxTime)) {
            maxTime = T1;
        }
        if (TGT(T2, maxTime)) {
            maxTime = T2;
        }
    }
    TulisTIME(minTime);
    printf("\n");
    TulisTIME(maxTime);
    printf("\n");
}