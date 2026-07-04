#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"

int main()
{
    ListStatik l1, l2, lakhir;
    int i, jl1=0, jl2=0, total;
    IdxType masukkan;
    i = 0;

    CreateListStatik(&l1);
    CreateListStatik(&l2);
    CreateListStatik(&lakhir);

    readList(&l1);
    readList(&l2);

    for (i; i <= getLastIdx(l1); i++)
    {
        jl1 += ELMT(l1, i);
        if (i != getLastIdx(l1))
        {
            jl1 *= 10;
        }
    }

    i = 0;
    for (i; i <= getLastIdx(l2); i++)
    {
        jl2 += ELMT(l2, i);
        if (i != getLastIdx(l2))
        {
            jl2 *= 10;
        }
    }

    total = jl1 + jl2;

    while (total > 0)
    {
        insertFirst(&lakhir, (total%10));
        total /= 10;
    }

    printList(lakhir);
    printf("\n");

    return 0;
}