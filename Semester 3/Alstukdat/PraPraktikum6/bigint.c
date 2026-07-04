#include <stdio.h>
#include "stack.h"
#include "stack.c"

int angka(char c)
{
    return (c - 48);
}

char karakter(int x)
{
    return (x + 48);
}
int main()
{
    Stack s1, s2, sbalik1, sbalik2;
    char c1, c2;
    int angka1, angka2;
    int temp1, temp2;

    CreateEmpty(&s1);
    CreateEmpty(&s2);
    CreateEmpty(&sbalik1);
    CreateEmpty(&sbalik2);

    do
    {
        scanf(" %c", &c1);
        if (c1 != '#')
        {
            Push(&s1, angka(c1));
        }
    } while (c1 != '#');

    do
    {
        scanf(" %c", &c2);
        if (c2 != '#')
        {
            Push(&s2, angka(c2));
        }
    } while (c2 != '#');


    while (!IsEmpty(s1))
    {
        temp1 = 0;
        Pop(&s1, &temp1);
        Push(&sbalik1,temp1);
    }

    while (!IsEmpty(s2))
    {
        temp2 = 0;
        Pop(&s2, &temp2);
        Push(&sbalik2,temp2);
    }
    angka1 = 0;
    while (!IsEmpty(sbalik1))
    {
        temp1 = 0;
        Pop(&sbalik1,&temp1);
        angka1 *= 10;
        angka1 += (temp1);
    }
    angka2=0;
    while (!IsEmpty(sbalik2))
    {
        temp2 = 0;
        Pop(&sbalik2,&temp2);
        angka2 *= 10;
        angka2 += (temp2);
    }
    int total = angka1 + angka2;
    printf("%d\n", total);

    Stack Total;
    CreateEmpty(&Total);
    while (total > 0)
    {
        Push(&Total,total%10);
        total /= 10;
    }

    int tempp;
    while (!IsEmpty(Total))
    {
        Pop(&Total,&tempp);
        printf("%c",karakter(tempp));    
    }
    printf("\n");
    
    
}