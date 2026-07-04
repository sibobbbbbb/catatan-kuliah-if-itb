#include <stdio.h>
#include <stdlib.h>
#include "listlinier.h"
#include "listlinier.c"

int main()
{
    Address p;
    List l;
    int n, q,elmt,idx,val,i,j;
    scanf("%d %d",&n,&q);
    CreateList(&l);
    i = 1;
    j = 1;
    while (i <= n)
    {
        insertLast(&l,i);
        i++;
    }
    while(j <= q)
    {
        scanf("%d",&elmt);
        idx = indexOf(l,elmt);
        if (idx != IDX_UNDEF)
        {
            deleteAt(&l,idx,&val);
            insertFirst(&l,elmt);
            printf("hit ");
            displayList(l);
            printf("\n");
        }
        else
        {
            deleteLast(&l,&val);
            insertFirst(&l,elmt);
            printf("miss ");
            displayList(l);
            printf("\n");
        }
        j++;
    }
    return 0;
}