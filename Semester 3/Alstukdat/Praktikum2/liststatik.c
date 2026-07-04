#include <stdio.h>
#include <stdlib.h>
#include "liststatik.h"
#include <math.h>

void CreateListStatik(ListStatik *l)
{
    int i = 0;
    for (i; i < CAPACITY; i++)
    {
        ELMT(*l, i) = MARK;
    }
}
int listLength(ListStatik l)
{
    int i = 0;
    while (i < CAPACITY && ELMT(l, i) != MARK)
    {
        i++;
    }
    return i;
}
IdxType getFirstIdx(ListStatik l)
{
    IdxType pertama = 0;
    return (pertama);
}
IdxType getLastIdx(ListStatik l)
{
    IdxType akhir;
    akhir = listLength(l) - 1;
    return (akhir);
}
boolean isIdxValid(ListStatik l, IdxType i)
{
    return ((i >= 0) && (i < CAPACITY));
}
boolean isIdxEff(ListStatik l, IdxType i)
{
    return ((i >= 0) && (i <= getLastIdx(l)));
}
boolean isEmpty(ListStatik l)
{
    return (ELMT(l, 0) == MARK);
}
boolean isFull(ListStatik l)
{
    return (ELMT(l, 99) != MARK);
}
void readList(ListStatik *l)
{
    int n, i;

    do
    {
        scanf("%d", &n);
    } while (n < 0 || n > CAPACITY);

    CreateListStatik(l);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ELMT(*l, i));
    }
}
void printList(ListStatik l)
{
    int i;
    printf("[");
    if (listLength(l) > 0)
    {
        for (i = 0; i < getLastIdx(l); i++)
        {
            printf("%d,", ELMT(l, i));
        }
        printf("%d", ELMT(l, getLastIdx(l)));
    }
    printf("]");
}
ListStatik plusMinusList(ListStatik l1, ListStatik l2, boolean plus)
{
    int i = 0;
    ListStatik l;
    CreateListStatik(&l);
    if (plus)
    {
        for (i; i < listLength(l1); i++)
        {
            ELMT(l, i) = ELMT(l1, i) + ELMT(l2, i);
        }
    }
    else
    {
        for (i; i < listLength(l1); i++)
        {
            ELMT(l, i) = ELMT(l1, i) - ELMT(l2, i);
        }
    }

    return l;
}
boolean isListEqual(ListStatik l1, ListStatik l2)
{
    boolean cek = true;
    int i, n1, n2;
    n1 = listLength(l1);
    n2 = listLength(l2);
    if (n1 == n2)
    {
        for (i = 0; i < n1; i++)
        {
            if (ELMT(l1, i) != ELMT(l2, i))
            {
                cek = false;
            }
        }
    }
    else
    {
        cek = false;
    }
    return cek;
}
int indexOf(ListStatik l, ElType val)
{
    int i, idxval,cek = 0;
    idxval = IDX_UNDEF;
    i = 0 ;
    while (i < listLength(l) && cek == 0)
    {
        if (ELMT(l, i) == val)
        {
            idxval = i;
            cek = 1;
        }
        i++;
    }
    return idxval;
}
void extremeValues(ListStatik l, ElType *max, ElType *min)
{
    int i = 1;
    *max = ELMT(l, 0);
    *min = ELMT(l, 0);
    while (i < listLength(l))
    {
        if (ELMT(l, i) > *max)
        {
            *max = ELMT(l, i);
        }
        if (ELMT(l, i) < *min)
        {
            *min = ELMT(l, i);
        }
        i++;
    }
}
void insertFirst(ListStatik *l, ElType val)
{
    int i;
    for (i = getLastIdx(*l); i >= 0; i--)
    {
        ELMT(*l, i + 1) = ELMT(*l, i);
    }
    ELMT(*l, 0) = val;
}
void insertAt(ListStatik *l, ElType val, IdxType idx)
{
    int i;
    for (i = getLastIdx(*l); i >= idx; i--)
    {
        ELMT(*l, i + 1) = ELMT(*l, i);
    }
    ELMT(*l, idx) = val;
}
void insertLast(ListStatik *l, ElType val)
{
    ELMT(*l, getLastIdx(*l) + 1) = val;
}
void deleteFirst(ListStatik *l, ElType *val)
{
    int i;
    *val = ELMT(*l, 0);
    for (i = 0; i < getLastIdx(*l); i++)
    {
        ELMT(*l, i) = ELMT(*l, i + 1);
    }
    ELMT(*l, getLastIdx(*l)) = MARK;
}
void deleteAt(ListStatik *l, ElType *val, IdxType idx)
{
    int i;
    i = idx;
    *val = ELMT(*l, idx);
    for (i; i <= getLastIdx(*l); i++)
    {
        ELMT(*l, i) = ELMT(*l, i + 1);
    }
}
void deleteLast(ListStatik *l, ElType *val)
{
    *val = ELMT(*l, getLastIdx(*l));
    ELMT(*l, getLastIdx(*l)) = MARK;
}
void sortList(ListStatik *l, boolean asc)
{
    int n, i, j, minidx, maxidx, temp;
    n = listLength(*l);
    if (asc)
    {
        for (i = 0; i < n; i++)
        {
            minidx = i;
            for (j = i + 1; j < n; j++)
            {
                if (ELMT(*l, j) < ELMT(*l, minidx))
                {
                    minidx = j;
                }
            }
            temp = ELMT(*l, i);
            ELMT(*l, i) = ELMT(*l, minidx);
            ELMT(*l, minidx) = temp;
        }
    }
    else
    {
        for (i = 0; i < n; i++)
        {
            maxidx = i;
            for (j = i + 1; j < n; j++)
            {
                if (ELMT(*l, j) > ELMT(*l, maxidx))
                {
                    maxidx = j;
                }
            }
            temp = ELMT(*l, i);
            ELMT(*l, i) = ELMT(*l, maxidx);
            ELMT(*l, maxidx) = temp;
        }
    }
}
