#include <stdio.h>
#include <stdlib.h>
#include "garis.h"
#include "point.h"

int main()
{
    int i, n, selamat;
    float b;
    POINT P;
    GARIS L;
    selamat = 0;
    i = 0;
    scanf("%f", &b);
    BacaGARIS(&L);
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        BacaPOINT(&P);
        if (JarakGARIS(L, P) <= b)
        {
            selamat++;
        }
    }
    printf("%d\n", selamat);
    return 0;
}
