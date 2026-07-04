#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"
#include "matrix.c"
#include "boolean.h"

int countIdxSubMatrix(int N, int M)
{
    /* KAMUS */

    /* ALGORITMA */
    return (N - M + 1);
}

ElType sumMkecil(Matrix mbesar, IdxType row, IdxType col, IdxType m)
{
    ElType sum = 0;
    for (IdxType i = row; i < row + m; i++)
    {
        for (IdxType j = col; i < col + m; j++)
        {
            sum += ELMT(mbesar, i, j);
        }
    }
    return sum;
}

int main()
{
    Matrix mbesar;
    int TC, n, m;
    scanf("%d", &TC);
    while (TC > 0)
    {
        int max = 0;
        scanf("%d", &n);
        readMatrix(&mbesar, n, n);
        scanf("%d", &m);
        for (IdxType i = 0; i < (IdxType)countIdxSubMatrix(n,m); i++)
        {
            for (IdxType j = 0; j < (IdxType)countIdxSubMatrix(n,m); j++)
            {
                if (sumMkecil(mbesar, i, j, m) > max)
                {
                    max = sumMkecil(mbesar, i, j, m);
                }
            }
        }
        printf("%d\n", max);
        TC--;
    }
}