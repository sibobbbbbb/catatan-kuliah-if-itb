#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"
#include <math.h>

int main()
{
    float avg , total = 0; 
    int x, i,max,min,med;
    ListStatik l1;
    readList(&l1);
    scanf("%d",&x);
    sortList(&l1,true);
    printList(l1);
    printf("\n");
    for (i=0;i<listLength(l1);i++)
    {
        total+=ELMT(l1,i);
    }
    avg = total / (float) listLength(l1);
    printf("Average: %0.2f\n",avg);
    if (indexOf(l1,x) == IDX_UNDEF)
    {
        printf("%d tidak ada\n",x);

    }
    else
    {
        printf("%d\n",indexOf(l1,x));
    }
    extremeValues(l1,&max,&min);

    if (max == x)
    {
        printf("X maksimum\n");
    }

    if (min == x)
    {
        printf("X minimum\n");
    }


    if (listLength(l1) % 2 == 0)
    {
        med = listLength(l1) / 2 - 1;
        if (ELMT(l1,med) == x)
        {
            printf("X median\n");
        }
    }
    else
    {
        med = listLength(l1) / 2 ;
        if (ELMT(l1,med) == x)
        {
            printf("X median\n");
        }
    }
    return 0;
}