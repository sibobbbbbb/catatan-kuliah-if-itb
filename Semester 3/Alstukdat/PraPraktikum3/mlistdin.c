#include <stdio.h>
#include "listdin.h"
#include "listdin.c"

int main() {
    /* KAMUS */
    ListDin L;
    ElType Temp;
    int C, Q, i, op, num;

    /* ALGORITMA */
    scanf("%d", &C);
    CreateListDin(&L, C);

    readList(&L);

    scanf("%d", &Q);

    for (i = 0; i < Q; i++) {
        scanf("%d", &op);

        switch (op) {
            case 1:
                scanf("%d", &num);
                if (isFull(L)) {
                    printf("list sudah penuh\n");
                }
                else {
                    insertLast(&L, num);
                    printf("%d ", CAPACITY(L));
                    printList(L);
                    printf("\n");
                }
                break;
            case 2:
                scanf("%d", &num);
                expandList(&L, num);
                printf("%d ", CAPACITY(L));
                printList(L);
                printf("\n");
                break;
            case 3:
                scanf("%d", &num);
                if (CAPACITY(L) < num) {
                    printf("list terlalu kecil\n");
                }
                else {
                    while (listLength(L) > CAPACITY(L) - num) {
                        deleteLast(&L, &Temp);
                    }
                    shrinkList(&L, num);
                    printf("%d ", CAPACITY(L));
                    printList(L);
                    printf("\n");
                }
                break;
            case 4:
                compressList(&L);
                printf("%d ", CAPACITY(L));
                printList(L);
                printf("\n");
                break;
        }
    }
}