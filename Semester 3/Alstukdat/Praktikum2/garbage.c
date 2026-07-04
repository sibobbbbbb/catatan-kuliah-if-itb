#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"
#include "boolean.h"
#include <math.h>

int main()
{
    ListStatik l1, l2;
    int i, n1, n2, waktu1, waktu2, waktu3, cek1, cek2, cek3;

    cek1 = 0;
    int test1 = 0;
    cek2 = 0;
    int test2 = 0;
    cek3 = 0;
    int test3 = 0;
    
    readList(&l1);
    readList(&l2);
    
    n1 = listLength(l1);
    n2 = listLength(l2);

    i = 0;
    for (i; i < n1; i++)
    {
        if (ELMT(l1, i) == 1)
        {
            cek1++;
        }
        if (ELMT(l1, i) == 2)
        {
            cek2++;
        }
        if (ELMT(l1, i) == 3)
        {
            cek3++;
        }
    }

    waktu1 = 0;
    int j = 0;
    while (j < n1 && test1 != cek1)
    {
        if (ELMT(l1, j) == 1)
        {
            test1++;
            waktu1++;
        }
        if (j != 0)
        {
            waktu1 += ELMT(l2, j-1);
        }
        j++;
    }
    waktu1 *= 2;
    waktu1 -= cek1;

    waktu2 = 0;
    int k = 0;
    while (k < n1 && test2 != cek2)
    {
        if (ELMT(l1, k) == 2)
        {
            test2++;
            waktu2++;
        }
        if (k != 0)
        {
            waktu2 += ELMT(l2, k-1);
        }
        k++;
    }
    waktu2 *= 2;
    waktu2 -= cek2;

    waktu3 = 0;
    int l = 0;
    while (l < n1 && test3 != cek3)
    {
        if (ELMT(l1, l) == 3)
        {
            test3++;
            waktu3++;
        }
        if (l != 0)
        {
            waktu3 += ELMT(l2, l-1);
        }
        l++;
    }
    waktu3 *= 2;
    waktu3 -= cek3;

    int total = waktu1 + waktu2 + waktu3;

    printf("%d\n", total);
    return 0;
}