#include <stdio.h>
#include <stdlib.h>
#include "list_circular.h"

boolean isEmpty(List l)
/* Mengirim true jika list kosong. Lihat definisi di atas. */
{
    return FIRST(l) == NULL;
}
/****************** PEMBUATAN LIST KOSONG ******************/
void CreateList(List *l)
/* I.S. l sembarang             */
/* F.S. Terbentuk list kosong. Lihat definisi di atas. */
{
    FIRST(*l) = NULL;
}
/****************** Manajemen Memori ******************/
Address allocate(ElType val)
/* Mengirimkan Address hasil alokasi sebuah elemen */
/* Jika alokasi berhasil, maka Address tidak NULL, dan misalnya */
/* menghasilkan P, maka INFO(P)=val, NEXT(P)=NULL */
/* Jika alokasi gagal, mengirimkan NULL */
{
    Address p;
    p = (Address)malloc(sizeof(ElmtList));
    if (p != NULL)
    {
        INFO(p) = val;
        NEXT(p) = NULL;
    }
    return p;
}

void deallocate(Address P)
/* I.S. P terdefinisi */
/* F.S. P dikembalikan ke sistem */
/* Melakukan dealokasi/pengembalian Address P */
{
    free(P);
}
/****************** PENCARIAN SEBUAH ELEMEN LIST ******************/
Address search(List l, ElType val)
/* Mencari apakah ada elemen list dengan INFO(P)= val */
/* Jika ada, mengirimkan Address elemen tersebut. */
/* Jika tidak ada, mengirimkan NULL */
{
    boolean ketemu = false;
    Address p1, p2;
    p1 = FIRST(l);
    p2 = FIRST(l);
    while (NEXT(p2) != p1 && !ketemu)
    {
        if (INFO(p2) == val)
        {
            ketemu = true;
        }
        else
        {
            p2 = NEXT(p2);
        }
    }

    if (!ketemu)
    {
        p2 = NULL;
    }
    return p2;
}
boolean addrSearch(List l, Address p)
/* Mencari apakah ada elemen list l yang beralamat p */
/* Mengirimkan true jika ada, false jika tidak ada */
{
    boolean ketemu = false;
    Address p1, p2;
    p1 = FIRST(l);
    p2 = FIRST(l);
    if (isEmpty(l))
    {
        return false;
    }
    else
    {
        while (NEXT(p2) != p1 && !ketemu)
        {
            if (p2 == p)
            {
                ketemu = true;
            }
            else
            {
                p2 = NEXT(p2);
            }
        }
        return (ketemu);
    }
}
/****************** PRIMITIF BERDASARKAN NILAI ******************/
/*** PENAMBAHAN ELEMEN ***/
void insertFirst(List *l, ElType val)
/* I.S. l mungkin kosong */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menambahkan elemen pertama dengan nilai val jika alokasi berhasil */
{
    Address p1 = FIRST(*l);
    Address p2 = FIRST(*l);
    Address node = allocate(val);
    if (node != NULL)
    {
        if (isEmpty(*l))
        {
            NEXT(node) = node;
        }
        else
        {
            while (NEXT(p2) != p1)
            {
                p2 = NEXT(p2);
            }
            NEXT(node) = p1;
            NEXT(p2) = node;
        }
        FIRST(*l) = node;
    }
}
void insertLast(List *l, ElType val)
/* I.S. l mungkin kosong */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menambahkan elemen list di akhir: elemen terakhir yang baru */
/* bernilai val jika alokasi berhasil. Jika alokasi gagal: I.S.= F.S. */
{
    if (isEmpty(*l))
    {
        insertFirst(l, val);
    }
    else
    {
        Address node = allocate(val);
        Address p1 = FIRST(*l);
        Address p2 = FIRST(*l);
        if (node != NULL)
        {
            while (NEXT(p2) != p1)
            {
                p2 = NEXT(p2);
            }
            NEXT(p2) = node;
            NEXT(node) = p1;
        }
    }
}
/*** PENGHAPUSAN ELEMEN ***/
void deleteFirst(List *l, ElType *val)
/* I.S. List l tidak kosong  */
/* F.S. val adalah elemen pertama list l sebelum penghapusan */
/*      Elemen list berkurang satu (mungkin menjadi kosong) */
/*      First element yg baru adalah suksesor elemen pertama yang lama */
/*      Alamat elemen terakhir di-dealokasi */
{
    Address p = FIRST(*l);
    *val = INFO(p);
    if (NEXT(p) == p)
    {
        FIRST(*l) = NULL;
    }
    else
    {
        FIRST(*l) = NEXT(p);
        Address p1 = FIRST(*l);
        while (NEXT(p1) != p)
        {
            p1 = NEXT(p1);
        }
        NEXT(p1) = NEXT(p);
    }
    deallocate(p);
}
void deleteLast(List *l, ElType *val)
/* I.S. list tidak kosong */
/* F.S. x adalah elemen terakhir list sebelum penghapusan */
/*      Elemen list berkurang satu (mungkin menjadi kosong) */
/*      Last element baru adalah predesesor elemen pertama yg lama, jika ada */
/*      Alamat elemen terakhir di-dealokasi */
{
    Address p = FIRST(*l);
    if (NEXT(p) == p)
    {
        FIRST(*l) = NULL;
        deallocate(p);
    }
    else
    {
        Address prec;
        Address p1 = FIRST(*l);
        Address p2 = FIRST(*l);
        while (NEXT(p2) != p1)
        {
            prec = p2;
            p2 = NEXT(p2);
        }
        NEXT(prec) = p1;
        *val = INFO(p2);
        deallocate(p2);
    }
}
/****************** PROSES SEMUA ELEMEN LIST ******************/
void displayList(List l)
/* I.S. List mungkin kosong */
/* F.S. Jika list tidak kosong, iai list dicetak ke kanan: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak: [1,20,30] */
/* Jika list kosong : menulis [] */
/* Tidak ada tambahan karakter apa pun di awal, akhir, atau di tengah */
{
    Address p1 = FIRST(l);
    Address p2 = FIRST(l);
    if (isEmpty(l))
    {
        printf("[]");
    }
    else
    {
        printf("[");
        do
        {
            if (NEXT(p2) == p1)
            {
                printf("%d", INFO(p2));
            }
            else
            {
                printf("%d,", INFO(p2));
            }
            p2 = NEXT(p2);
        } while (p2 != p1);
        printf("]");
    }
}