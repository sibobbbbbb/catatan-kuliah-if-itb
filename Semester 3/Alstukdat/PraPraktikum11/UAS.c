#include <stdio.h>
#include <stdlib.h>
#include "listrec.h"
#include "listrec.c"

int main()
{
    List l1 , l2;
    l1 = NULL;
    l2 = NULL;
    for(int i = 1;i<= 5;i++)
    {
        l1 = konso(l1,i);
    }
    int j = 5;
    int k = 2;
    while (j > 0)
    {
        l2 = konso(l2,k);
        k+=2;
        j--;
    }
    displayList(l1);
    printf("\n\n");
    displayList(l2);
    printf("\n\n");

    if (isMultiplied(l1,l2,2))
    {
        printf("benar\n\n");
    }
    printf("\n\n");
    deleteAlternate(l1,true);
    displayList(l1);
}