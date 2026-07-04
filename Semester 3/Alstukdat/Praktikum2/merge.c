#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"
#include <math.h>

int main()
{
    int val;
    ListStatik l1,l2;
    readList(&l1);
    readList(&l2);
    
    while(listLength(l2) != 0)
    {
        deleteLast(&l2,&val);
        insertLast(&l1,val);
    }
    sortList(&l1,true);
    printList(l1);
    printf("\n");
    return 0;
}