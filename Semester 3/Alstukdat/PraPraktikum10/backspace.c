#include <stdio.h>
#include <stdlib.h>
#include "stacklinked.h"
#include "stacklinked.c"

int main()
{
    int n,m;
    Stack s1,s2;
    CreateStack(&s1);
    CreateStack(&s2);
    scanf("%d %d",&n,&m);
    while (n > 0)
    {
        int val;
        scanf("%d",&val);
        if (val != 0)
        {
            push(&s1,val);
        }
        else
        {
            pop(&s1,&val);
        }
        n--;
    }
    while (m > 0)
    {
        int val;
        scanf("%d",&val);
        if (val != 0)
        {
            push(&s2,val);
        }
        else
        {
            pop(&s2,&val);
        }
        m--;
    }
    DisplayStack(s1);
    DisplayStack(s2);
    
}