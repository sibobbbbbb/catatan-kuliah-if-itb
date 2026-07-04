#include <stdio.h>
#include "boolean.h"
#include "liststatik.h"
#include "liststatik.c"

int main()
{
    boolean cek1,cek2,cek3;
    int i, n1,el1;
    ListStatik L1, L2;
    readList(&L1);
    CreateListStatik(&L2);
    n1 = listLength(L1);
    for (i = 0; i < n1; i++)
    {
        ELMT(L2,i) = ELMT(L1,i);
    }

    cek1 = true;
    cek2 = true;
    cek3 = true;

    sortList(&L2,true);
    for (i = 0; i < n1; i++)
    {
        if (ELMT(L2,i) != ELMT(L1,i))
        {
            cek1 = false ;
        }
    }

    sortList(&L2,false);
    for (i = 0; i < n1; i++)
    {
        if (ELMT(L2,i) != ELMT(L1,i))
        {
            cek2 = false ;
        }
    }

    for (i = 0; i < n1; i++)
    {
        if (ELMT(L1,0) != ELMT(L1,i))
        {
            cek3 = false ;
        }
    }


    if (cek3 == true)
    {
        printf("Static Monotonic List");
    }
    else if (cek1 == true)
    {
        printf("Non-descending Monotonic List");
    }
    else if (cek2 == true)
    {
        printf("Non-ascending Monotonic List");
    }
    else
    {
        printf("Non-monotonic List");
    }
}