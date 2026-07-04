#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"
#include "boolean.h"

float rowMean(Matrix m, IdxType i)
{
    int total;
    total = 0;
    for (int j = 0; j < COL_EFF(m); j++)
    {
        total += ELMT(m, i, j);
    }
    float rata = (float)total / COL_EFF(m);
    return (rata);
}

float colMean(Matrix m, IdxType i)
{
    int total;
    total = 0;
    for (int j = 0; j < ROW_EFF(m); j++)
    {
        total += ELMT(m, j, i);
    }
    float rata = (float)total / ROW_EFF(m);
    return (rata);
}

void rowExtremes(Matrix m, IdxType i, ElType *max, ElType *min)
{
    *max = ELMT(m, i, 0);
    *min = ELMT(m, i, 0);
    for (int j = 1; j < ROW_EFF(m); j++)
    {
        if (*max < ELMT(m, i,j))
        {
            *max = ELMT(m, i,j);
        }
        if (*min > ELMT(m, i,j))
        {
            *min = ELMT(m, i,j);
        }
    }
}

int countValOnRow(Matrix m, IdxType i, ElType val)
{
    int count = 0;
    for (int j = 0 ; j<ROW_EFF(m);j++)
    {
        if (ELMT(m,i,j) == val)
        {
            count ++;
        }
    }
    return count;
}