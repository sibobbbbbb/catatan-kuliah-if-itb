#include <stdio.h>
#include <stdlib.h>
#include "listdin.h"

void CreateListDin(ListDin *l, int capacity)
/* I.S. l sembarang, capacity > 0 */
/* F.S. Terbentuk list dinamis l kosong dengan kapasitas capacity */
{
    BUFFER(*l) = (ElType *)malloc(capacity * sizeof(int));
    CAPACITY(*l) = capacity;
    NEFF(*l) = 0;
}
void dealocateList(ListDin *l)
/* I.S. l terdefinisi; */
/* F.S. (l) dikembalikan ke system, CAPACITY(l)=0; NEFF(l)=0 */
{
    free(BUFFER(*l));
    CAPACITY(*l) = 0;
    NEFF(*l) = 0;
}

/* ********** SELEKTOR (TAMBAHAN) ********** */
/* *** Banyaknya elemen *** */
int listLength(ListDin l)
/* Mengirimkan banyaknya elemen efektif list */
/* Mengirimkan nol jika list l kosong */
/* *** Daya tampung container *** */
{
    return NEFF(l);
}

/* *** Selektor INDEKS *** */
IdxType getFirstIdx(ListDin l)
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l pertama */
{
    return (IdxType)IDX_MIN;
}

IdxType getLastIdx(ListDin l)
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l terakhir */
{
    return (IdxType)(NEFF(l) - 1);
}

/* ********** Test Indeks yang valid ********** */
boolean isIdxValid(ListDin l, IdxType i)
/* Mengirimkan true jika i adalah indeks yang valid utk kapasitas list l */
/* yaitu antara indeks yang terdefinisi utk container*/
{
    return (i >= IDX_MIN && i < CAPACITY(l));
}
boolean isIdxEff(ListDin l, IdxType i)
/* Mengirimkan true jika i adalah indeks yang terdefinisi utk list */
/* yaitu antara 0..NEFF(l) */
{
    return (i >= IDX_MIN && i <= getLastIdx(l));
}

/* ********** TEST KOSONG/PENUH ********** */
/* *** Test list kosong *** */
boolean isEmpty(ListDin l)
/* Mengirimkan true jika list l kosong, mengirimkan false jika tidak */
/* *** Test list penuh *** */
{
    return (NEFF(l) == 0);
}
boolean isFull(ListDin l)
/* Mengirimkan true jika list l penuh, mengirimkan false jika tidak */
{
    return (NEFF(l) == CAPACITY(l));
}

/* ********** BACA dan TULIS dengan INPUT/OUTPUT device ********** */
/* *** Mendefinisikan isi list dari pembacaan *** */
void readList(ListDin *l)
/* I.S. l sembarang dan sudah dialokasikan sebelumnya */
/* F.S. List l terdefinisi */
/* Proses : membaca banyaknya elemen l dan mengisi nilainya */
/* 1. Baca banyaknya elemen diakhiri enter, misalnya N */
/*    Pembacaan diulangi sampai didapat N yang benar yaitu 0 <= N <= CAPACITY(l) */
/*    Jika N tidak valid, tidak diberikan pesan kesalahan */
/* 2. Jika 0 < N <= CAPACITY(l); Lakukan N kali: Baca elemen mulai dari indeks
        0 satu per satu diakhiri enter */
/*    Jika N = 0; hanya terbentuk l kosong */
{
    int n, i;

    do
    {
        scanf("%d", &n);
    } while (n < 0 || n > CAPACITY(*l));

    CreateListDin(l, CAPACITY(*l));
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ELMT(*l, i));
    }
    NEFF(*l) = n;
}

void printList(ListDin l)
/* Proses : Menuliskan isi list dengan traversal, list ditulis di antara kurung siku;
    antara dua elemen dipisahkan dengan separator "koma", tanpa tambahan karakter di depan,
    di tengah, atau di belakang, termasuk spasi dan enter */
/* I.S. l boleh kosong */
/* F.S. Jika l tidak kosong: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak: [1,20,30] */
/* Jika list kosong : menulis [] */

{
    printf("[");
    if (listLength(l) > 0)
    {
        for (int i = 0; i < getLastIdx(l); i++)
        {
            printf("%d,", ELMT(l, i));
        }
        printf("%d", ELMT(l, getLastIdx(l)));
    }
    printf("]");
}

/* ********** OPERATOR ARITMATIKA ********** */
/* *** Aritmatika list : Penjumlahan, pengurangan, perkalian, ... *** */
ListDin plusMinusList(ListDin l1, ListDin l2, boolean plus)
/* Prekondisi : l1 dan l2 memiliki Neff sama dan tidak kosong */
/* Jika plus = true, mengirimkan  l1+l2, yaitu setiap elemen l1 dan l2 pada indeks yang sama dijumlahkan */
/* Jika plus = false, mengirimkan l1-l2, yaitu setiap elemen l1 dikurangi elemen l2 pada indeks yang sama */

/* ********** OPERATOR RELASIONAL ********** */
/* *** Operasi pembandingan list : < =, > *** */
{
    ListDin l3;
    CreateListDin(&l3, CAPACITY(l1));
    NEFF(l3) = NEFF(l1);
    if (plus)
    {
        for (int i = 0; i < NEFF(l1); i++)
        {
            ELMT(l3, i) = ELMT(l1, i) + ELMT(l2, i);
        }
    }
    else
    {
        for (int i = 0; i < NEFF(l1); i++)
        {
            ELMT(l3, i) = ELMT(l1, i) - ELMT(l2, i);
        }
    }
    return l3;
}
boolean isListEqual(ListDin l1, ListDin l2)
/* Mengirimkan true jika l1 sama dengan l2 yaitu jika nEff l1 = l2 dan semua elemennya sama */

/* ********** SEARCHING ********** */
/* ***  Perhatian : list boleh kosong!! *** */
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
IdxType indexOf(ListDin l, ElType val)
/* Search apakah ada elemen List l yang bernilai val */
/* Jika ada, menghasilkan indeks i terkecil, dengan elemen ke-i = val */
/* Jika tidak ada, mengirimkan IDX_UNDEF */
/* Menghasilkan indeks tak terdefinisi (IDX_UNDEF) jika List l kosong */
/* Skema Searching yang digunakan bebas */
{
    int i = 0, cek = 0;
    IdxType idx = IDX_UNDEF;
    while (i < listLength(l) && cek == 0)
    {
        if (ELMT(l, i) == val)
        {
            idx = i;
            cek = 1;
        }
        i++;
    }
    return idx;
}

/* ********** NILAI EKSTREM ********** */
void extremeValues(ListDin l, ElType *max, ElType *min)
/* I.S. List l tidak kosong */
/* F.S. max berisi nilai maksimum l;
min berisi nilai minimum l */
{
    *max = ELMT(l, 0);
    *min = ELMT(l, 0);
    for (int i = 1; i < listLength(l); i++)
    {
        if (ELMT(l, i) > *max)
        {
            *max = ELMT(l, i);
        }
        if (ELMT(l, i) < *min)
        {
            *min = ELMT(l, i);
        }
    }
}

/* ********** OPERASI LAIN ********** */
void copyList(ListDin lIn, ListDin *lOut)
/* I.S. lIn terdefinisi tidak kosong, lOut sembarang */
/* F.S. lOut berisi salinan dari lIn (identik, nEff dan capacity sama) */
/* Proses : Menyalin isi lIn ke lOut */
{
    CreateListDin(lOut, CAPACITY(lIn));
    for (int i = 0; i < listLength(lIn); i++)
    {
        ELMT(*lOut, i) = ELMT(lIn, i);
    }
    NEFF(*lOut) = NEFF(lIn);
}
ElType sumList(ListDin l)
/* Menghasilkan hasil penjumlahan semua elemen l */
/* Jika l kosong menghasilkan 0 */
{
    int sum = 0;
    for (int i = 0; i < listLength(l); i++)
    {
        sum += ELMT(l, i);
    }
    return sum;
}
int countVal(ListDin l, ElType val)
/* Menghasilkan berapa banyak kemunculan val di l */
/* Jika l kosong menghasilkan 0 */
{
    int jumlah = 0;
    for (int i = 0; i < listLength(l); i++)
    {
        if (ELMT(l, i) == val)
        {
            jumlah++;
        }
    }
    return jumlah;
}

/* ********** SORTING ********** */
void sort(ListDin *l, boolean asc)
/* I.S. l boleh kosong */
/* F.S. Jika asc = true, l terurut membesar */
/*      Jika asc = false, l terurut mengecil */
/* Proses : Mengurutkan l dengan salah satu algoritma sorting,
    algoritma bebas */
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

/* ********** MENAMBAH DAN MENGHAPUS ELEMEN DI AKHIR ********** */
/* *** Menambahkan elemen terakhir *** */
void insertLast(ListDin *l, ElType val)
/* Proses: Menambahkan val sebagai elemen terakhir list */
/* I.S. List l boleh kosong, tetapi tidak penuh */
/* F.S. val adalah elemen terakhir l yang baru */
{
    ELMT(*l, getLastIdx(*l) + 1) = val;
    NEFF(*l)
    ++;
}

/* ********** MENGHAPUS ELEMEN ********** */
void deleteLast(ListDin *l, ElType *val)
/* Proses : Menghapus elemen terakhir list */
/* I.S. List tidak kosong */
/* F.S. val adalah nilai elemen terakhir l sebelum penghapusan, */
/*      Banyaknya elemen list berkurang satu */
/*      List l mungkin menjadi kosong */
{
    *val = ELMT(*l, getLastIdx(*l));
    NEFF(*l)
    --;
}

/* ********* MENGUBAH UKURAN ARRAY ********* */
void expandList(ListDin *l, int num)
/* Proses : Menambahkan capacity l sebanyak num */
/* I.S. List sudah terdefinisi */
/* F.S. Ukuran list bertambah sebanyak num */
{
    ListDin copy;
    int kapasitas, neff;
    copyList(*l, &copy);
    kapasitas = CAPACITY(*l);
    neff = listLength(*l);
    dealocateList(l);
    CreateListDin(l, kapasitas + num);
    NEFF(*l) = neff;
    for (int i = 0; i < neff; i++)
    {
        ELMT(*l, i) = ELMT(copy, i);
    }
}

void shrinkList(ListDin *l, int num)
/* Proses : Mengurangi capacity sebanyak num */
/* I.S. List sudah terdefinisi, ukuran capacity > num, dan nEff < capacity - num. */
/* F.S. Ukuran list berkurang sebanyak num. */
{
    ListDin copy;
    int kapasitas, neff;
    copyList(*l, &copy);
    kapasitas = CAPACITY(*l);
    neff = listLength(*l);
    dealocateList(l);
    CreateListDin(l, kapasitas - num);
    NEFF(*l) = neff;
    for (int i = 0; i < neff; i++)
    {
        ELMT(*l, i) = ELMT(copy, i);
    }
}

void compressList(ListDin *l)
/* Proses : Mengubah capacity sehingga capacity = nEff */
/* I.S. List tidak kosong */
/* F.S. Ukuran capacity = nEff */
{
    ListDin copy;
    int neff;
    copyList(*l, &copy);
    neff = listLength(*l);
    dealocateList(l);
    CreateListDin(l, neff);
    NEFF(*l) = neff;
    for (int i = 0; i < neff; i++)
    {
        ELMT(*l, i) = ELMT(copy, i);
    }
}