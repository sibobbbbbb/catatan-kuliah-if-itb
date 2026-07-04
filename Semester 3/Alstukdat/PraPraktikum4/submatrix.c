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

ElType sumSubMatrix(Matrix A, int M, IdxType idxRow, IdxType idxCol)
{
    /* KAMUS */
    ElType sum;
    IdxType i, j;

    /* ALGORITMA */
    sum = 0;

    for (i = idxRow; i < idxRow + (IdxType)M; i++)
    {
        for (j = idxCol; j < idxCol + (IdxType)M; j++)
        {
            sum += ELMT(A, i, j);
        }
    }

    return sum;
}

int main()
{
    /* KAMUS */
    int TC, N, M;
    Matrix KomplekPerumahan;
    IdxType i, j;
    ElType max;

    /* ALGORITMA */
    scanf("%d", &TC);

    while (TC > 0)
    {
        scanf("%d", &N);
        readMatrix(&KomplekPerumahan, N, N);
        scanf("%d", &M);

        max = 0;

        for (i = 0; i < (IdxType)countIdxSubMatrix(N, M); i++)
        {
            for (j = 0; j < (IdxType)countIdxSubMatrix(N, M); j++)
            {
                if (sumSubMatrix(KomplekPerumahan, M, i, j) > max)
                {
                    max = sumSubMatrix(KomplekPerumahan, M, i, j);
                }
            }
        }

        printf("%d\n", max);

        TC--;
    }
}