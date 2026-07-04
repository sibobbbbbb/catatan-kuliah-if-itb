#include <stdio.h>

int ke(int x, int y)
{
    int result;
    if (x <= y) goto Else;
    result = x-y;
    goto Exit;
    Else:
    result = y-x;
    Exit:
    return result;

}