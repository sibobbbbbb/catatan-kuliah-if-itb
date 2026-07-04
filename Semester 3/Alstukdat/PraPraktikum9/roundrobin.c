#include <stdio.h>
#include <stdlib.h>
#include "list_circular.c"

void deleteRR (List *l,ElType tQ)
{
    if(!isEmpty(*l))
    {
        printf("List kosong");
    }
    else
    {
        Address p = FIRST(*l);
        if (NEXT(p) == p)
        {
            if (INFO(p) > tQ)
            {
                INFO(p) = INFO(p) - tQ;
            }
            else
            {
                FIRST(*l) = NULL;
                deallocate(p);
            }
        }
        else
        {
            Address prec;
            Address p1 = FIRST(*l);
            Address p2 = FIRST(*l);
            while (NEXT(p2) != p1)
            {
                prec = p2;
                p2 = NEXT(p2);
            }

            if (INFO(p2) > tQ)
            {
                int val;
                INFO(p2) = INFO(p2) - tQ;
                insertFirst(l,INFO(p2));
                deleteLast(l,&val);
            }
            else
            {
                NEXT(prec) = p1;
                deallocate(p2);
            }
        }
    }
}

float avg(List l)
{
    Address p1 = FIRST(*l);
    Address p2 = FIRST(*l);
    while (NEXT(p2) != p1)
    {
        prec = p2;
        p2 = NEXT(p2);
    }
}

int main()
{
    int tq;
    char op;
    
    do
    {
        scanf("%d",&tq);
    } while (tq <= 0);   

    do
    {
        scanf("%c",&op);
    } while (op != 'F');
    
}