#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"
#include "boolean.h"
#include <math.h>

int main()
{
    ListStatik l1, l2, l3;
    int i, j, m, n1, n2, bil1, bil2;
    readList(&l1);
    readList(&l2);
    CreateListStatik(&l3);
    n1 = listLength(l1);
    n2 = listLength(l2);
    bil1 = 0;
    bil2 = 0;
    i = 0;
    j = 0;
    while (i < n1)
    {
        bil1 += ELMT(l1, i);  
        if(i != getLastIdx(l1))
        {
            bil1 *= 10;
        }
        i++;
    }
    while (j < n2)
    {
        bil2 += ELMT(l2, j); 
        if(j != getLastIdx(l2))
        {
            bil2 *= 10;
        }
        j++;    
    }

    int total = bil1 + bil2;
    while (total > 0)
    {
        m = total % 10;
        insertFirst(&l3,m);
        total /= 10;
    }
    printList(l3);
    printf("\n");
    return 0;
}