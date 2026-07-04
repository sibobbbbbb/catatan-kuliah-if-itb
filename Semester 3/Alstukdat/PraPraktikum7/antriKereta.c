#include <stdio.h>
#include <stdlib.h>
#include "queue.h"
#include "queue.c"

float avgElmt(Queue q)
{
    ElType a = 0;
    float panjang = length(q);
    for (int i = IDX_HEAD(q); i <= IDX_TAIL(q); i++)
    {
        ElType val;
        a += HEAD(q);
        if (IDX_HEAD(q) == CAPACITY - 1)
        {
            IDX_HEAD(q) = 0;
        }
        else
        {
            IDX_HEAD(q)++;
        }
    }
    return ((float)a / panjang);
}

int main()
{
    Queue q;
    int input, waktu, val;
    CreateQueue(&q);
    boolean stop = false;
    while (stop == false)
    {
        scanf("%d", &input);
        if (input == 1)
        {
            scanf("%d", &waktu);
            if (isFull(q))
            {
                printf("penuh\n");
            }
            else
            {
                enqueue(&q, waktu);
            }
        }
        else if (input == 2)
        {
            if (isEmpty(q))
            {
                printf("kosong\n");
            }
            else
            {
                dequeue(&q, &val);
            }
        }
        else if (input == 0)
        {
            stop = true;
        }
    }
    printf("%d\n", length(q));
    printf("%f\n", avgElmt(q));
}