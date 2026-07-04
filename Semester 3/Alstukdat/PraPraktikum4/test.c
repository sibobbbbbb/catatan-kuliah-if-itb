#include <stdio.h>
#include <stdlib.h>
#include "boolean.h"

int main()
{
    int i = 0,j = 0;
    int row , col;
    scanf()
    while (i  < ROW_EFF(m) && cek == true)
    {
        while (j < COL_EFF(m) && cek == true)
        {
            if (i == j)
            {
                if (ELMT(m, i, j) != 1)
                {
                    cek = false;
                }
                printf("%s",cek);
            }
            else
            {
                if (ELMT(m, i, j) != 0)
                {
                    cek = false;
                }
                printf("%s",cek);
            }
            j++;
        }
        i++;
    }
}