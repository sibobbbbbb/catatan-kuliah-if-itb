#include <stdio.h>
#include <stdlib.h>
#include "listlinier.h"

Address newNode(ElType val)

/* Definisi List : */
/* List kosong : FIRST(l) = NULL */
/* Setiap elemen dengan Address p dapat diacu INFO(p), NEXT(p) */
/* Elemen terakhir list: jika addressnya Last, maka NEXT(Last)=NULL */
{
    Address p;
    p = (Address)malloc(sizeof(Node));
    if (p != NULL)
    {
        INFO(p) = val;
        NEXT(p) = NULL;
    }
    return p;
}

void CreateList(List *l)
/* I.S. sembarang             */
/* F.S. Terbentuk list kosong */
{
    FIRST(*l) = NULL;
}
/****************** TEST LIST KOSONG ******************/
boolean isEmpty(List l)
/* Mengirim true jika list kosong */
{
    return (FIRST(l) == NULL);
}
/****************** GETTER SETTER ******************/
ElType getElmt(List l, int idx)
/* I.S. l terdefinisi, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Mengembalikan nilai elemen l pada indeks idx */
{
    Address p = FIRST(l);
    int i = 0;
    while (i<idx)
    {
        p = NEXT(p);
        i ++;
    }
    return INFO(p);
}
void setElmt(List *l, int idx, ElType val)
/* I.S. l terdefinisi, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Mengubah elemen l pada indeks ke-idx menjadi val */
{
    Address p = FIRST(*l);
    int i=0;
    while (i<idx)
    {
        p = NEXT(p);
        i ++;
    }
    INFO(p) = val;
}
int indexOf(List l, ElType val)
/* I.S. l, val terdefinisi */
/* F.S. Mencari apakah ada elemen list l yang bernilai val */
/* Jika ada, mengembalikan indeks elemen pertama l yang bernilai val */
/* Mengembalikan IDX_UNDEF jika tidak ditemukan */
{
    int idx, i;
    Address p;
    idx = IDX_UNDEF;
    p = FIRST(l);
    i = 0;

    while ((p != NULL) && (idx == IDX_UNDEF))
    {
        if (INFO(p) == val)
        {
            idx = i;
        }
        else
        {
            i++;
            p = NEXT(p);
        }
    }

    return idx;
}
/****************** PRIMITIF BERDASARKAN NILAI ******************/
/*** PENAMBAHAN ELEMEN ***/
void insertFirst(List *l, ElType val)
/* I.S. l mungkin kosong */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menambahkan elemen pertama dengan nilai val jika alokasi berhasil. */
/* Jika alokasi gagal: I.S.= F.S. */
{
    Address p;
    p = newNode(val);
    if (p != NULL)
    {
        NEXT(p) = FIRST(*l);
        FIRST(*l) = p;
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
        Address p1, p2;
        p2 = newNode(val);
        if (p2 != NULL)
        {
            p1 = FIRST(*l);
            while (NEXT(p1) != NULL)
            {
                p1 = NEXT(p1);
            }
            NEXT(p1) = p2;
        }
    }
}
void insertAt(List *l, ElType val, int idx)
/* I.S. l tidak mungkin kosong, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menyisipkan elemen dalam list pada indeks ke-idx (bukan menimpa elemen di i) */
/* yang bernilai val jika alokasi berhasil. Jika alokasi gagal: I.S.= F.S. */
{
    if (idx == 0)
    {
        insertFirst(l,val);
    }
    else
    {
        Address p,pmasuk;
        pmasuk = newNode(val);
        if(pmasuk != NULL)
        {   
            p = FIRST(*l);
            int indeks = 0;
            while (indeks < idx-1)
            {
                indeks++;
                p = NEXT(p);
            }
            NEXT(pmasuk) = NEXT(p);
            NEXT(p) = pmasuk;
        }
    }

}
/*** PENGHAPUSAN ELEMEN ***/
void deleteFirst(List *l, ElType *val)
/* I.S. List l tidak kosong  */
/* F.S. Elemen pertama list dihapus: nilai info disimpan pada x */
/*      dan alamat elemen pertama di-dealokasi */
{
    Address p = FIRST(*l);
    *val = INFO(p);
    FIRST(*l) = NEXT(p);
    free(p);
}
void deleteLast(List *l, ElType *val)
/* I.S. list tidak kosong */
/* F.S. Elemen terakhir list dihapus: nilai info disimpan pada x */
/*      dan alamat elemen terakhir di-dealokasi */
{
    Address p = FIRST(*l);
    Address loc = NULL;
    while (NEXT(p) != NULL)
    {
        loc = p;
        p = NEXT(p);
    }

    if (loc == NULL)
    {
        FIRST(*l) = NULL;
    }
    else
    {
        NEXT(loc) = NULL;
    }
    *val = INFO(p);
    free(p);
}
void deleteAt(List *l, int idx, ElType *val)
/* I.S. list tidak kosong, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. val diset dengan elemen l pada indeks ke-idx. */
/*      Elemen l pada indeks ke-idx dihapus dari l */
{
    if (idx == 0)
    {
        deleteFirst(l, val);
    }
    else
    {
        Address p;
        Address loc = FIRST(*l);
        int i = 0;
        while (i < idx - 1)
        {
            i++;
            loc = NEXT(loc);
        }
        p = NEXT(loc);
        *val = INFO(p);
        NEXT(loc) = NEXT(p);
        free(p);
    }
}

/****************** PROSES SEMUA ELEMEN LIST ******************/
void displayList(List l)
// void printInfo(List l);
/* I.S. List mungkin kosong */
/* F.S. Jika list tidak kosong, iai list dicetak ke kanan: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak: [1,20,30] */
/* Jika list kosong : menulis [] */
/* Tidak ada tambahan karakter apa pun di awal, akhir, atau di tengah */
{
    Address p;
    printf("[");
    p = FIRST(l);
    while (p != NULL)
    {
        if (NEXT(p) == NULL)
        {
            printf("%d", INFO(p));
        }
        else
        {
            printf("%d,", INFO(p));
        }
        p = NEXT(p);
    }
    printf("]");
}
int length(List l)
/* Mengirimkan banyaknya elemen list; mengirimkan 0 jika list kosong */
{
    int i = 0;
    Address p = FIRST(l);

    while (p != NULL) {
        i++;
        p = NEXT(p);
    }

    return i;
}
/****************** PROSES TERHADAP LIST ******************/
List concat(List l1, List l2)
/* I.S. l1 dan l2 sembarang */
/* F.S. l1 dan l2 kosong, l3 adalah hasil konkatenasi l1 & l2 */
/* Konkatenasi dua buah list : l1 dan l2    */
/* menghasilkan l3 yang baru (dengan elemen list l1 dan l2 secara beurutan). */
/* Tidak ada alokasi/dealokasi pada prosedur ini */

{   
    Address p = FIRST(l1);
    List l3;
    CreateList(&l3);

    while (p != NULL)
    {
        insertLast(&l3, INFO(p));
        p = NEXT(p);
    }
    p = FIRST(l2);
    while (p != NULL)
    {
        insertLast(&l3, INFO(p));
        p = NEXT(p);
    }
    return l3;
}

/****************** PENCARIAN SEBUAH ELEMEN LIST ******************/
boolean fSearch(List L, Address P)
/* Mencari apakah ada elemen list yang beralamat P */
/* Mengirimkan true jika ada, false jika tidak ada */
{
    Address ptr = FIRST(L);
    boolean found = false;
    while ((ptr != NULL) && (!found)) {
        found = P == ptr;
        if (!found) {
            ptr = NEXT(ptr);
        }
    }

    return found;
}
Address searchPrec(List L, ElType X)
/* Mengirimkan address elemen sebelum elemen yang nilainya=X */
/* Mencari apakah ada elemen list dengan Info(P)=X */
/* Jika ada, mengirimkan address Prec, dengan Next(Prec)=P dan Info(P)=X. */
/* Jika tidak ada, mengirimkan Nil */
/* Jika P adalah elemen pertama, maka Prec=Nil */
/* Search dengan spesifikasi seperti ini menghindari */
/* traversal ulang jika setelah Search akan dilakukan operasi lain */
{
    Address ptr = FIRST(L);
    Address loc = NULL;
    boolean found = false;

    while ((ptr != NULL) && (!found)) {
        if (INFO(ptr) == X) {
            found = true;
        } else {
            loc = ptr;
            ptr = NEXT(ptr);
        }
    }

    return loc;
}

/*** Prekondisi untuk Max/Min/Rata-rata : List tidak kosong ***/
ElType maxValue(List l)
/* Mengirimkan nilai info(P) yang maksimum */
{
    return(INFO(adrMax(l)));
}
Address adrMax(List l)
/* Mengirimkan address P, dengan info(P) yang bernilai maksimum */
{
    Address maxAddress = FIRST(l);
    Address p = NEXT(FIRST(l));

    while (p != NULL) {
        if (INFO(p) > INFO(maxAddress)) {
            maxAddress = p;
        }
        p = NEXT(p);
    }

    return maxAddress;
}
ElType minValue(List l)
/* Mengirimkan nilai info(P) yang minimum */
{
    return (INFO(adrMin(l)));
}
Address adrMin(List l)
/* Mengirimkan address P, dengan info(P) yang bernilai minimum */
{
    Address minAddress = FIRST(l);
    Address p = NEXT(FIRST(l));

    while (p != NULL) {
        if (INFO(p) < INFO(minAddress)) {
            minAddress = p;
        }
        p = NEXT(p);
    }

    return minAddress;
}
float average(List L)
/* Mengirimkan nilai rata-rata info(P) */
{
    Address p = FIRST(L);
    int sum = 0;

    while (p != NULL) {
        sum += INFO(p);
        p = NEXT(p);
    }

    return ((float) sum) / ((float) length(L));
} 

/***************** FUNGSI dan PROSEDUR TAMBAHAN **************/
void deleteAll(List *l)
/* Delete semua elemen list dan alamat elemen di-dealokasi */
{
    int val;
    while (!isEmpty(*l))
    {
        deleteLast(&l,&val);
    }
}
void copyList(List *l1, List *l2)
/* I.S. L1 sembarang. F.S. L2=L1 */
/* L1 dan L2 "menunjuk" kepada list yang sama.*/
/* Tidak ada alokasi/dealokasi elemen */
{
    FIRST(*l1) = FIRST(*l2);
}
void inverseList(List *l)
/* I.S. sembarang. */
/* F.S. elemen list dibalik : */
/* Elemen terakhir menjadi elemen pertama, dan seterusnya. */
/* Membalik elemen list, tanpa melakukan alokasi/dealokasi. */
{
    int N = length(*l);
    for (int i = 0; i < N / 2; i++) {
        ElType temp = getElmt(*l, i);
        setElmt(l, i, getElmt(*l, N - 1 - i));
        setElmt(l, N - 1 - i, temp);
    }
}