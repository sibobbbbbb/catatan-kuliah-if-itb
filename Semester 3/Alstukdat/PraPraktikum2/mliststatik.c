#include <stdio.h>
#include "boolean.h"
#include "liststatik.h"
#include "liststatik.c"

int main()
{
    ListStatik L;
    int x, n, max, min,med;
    readList(&L);
    scanf("%d", &x);
    printList(L);
    if (indexOf(L, x) != IDX_UNDEF)
    {
        printf("\n%d\n", indexOf(L, x));
    }
    else
    {
        printf("\n%d tidak ada\n", x);
    }
    n = listLength(L);
    sortList(&L, true);
    extremeValues(L, &max, &min);
    if (max == x)
    {
        printf("maksimum\n");
    }
    if (min == x)
    {
        printf("minimum\n");
    }
    if ((n % 2 == 0))
    {
        med = n / 2 - 1;
        if (ELMT(L,med) == x)
        {
            printf("median\n");
        }
    }
    else
    {
        med = n / 2 ;
        if (ELMT(L,med) == x)
        {
            printf("median");
        }
    }
    return 0;
}