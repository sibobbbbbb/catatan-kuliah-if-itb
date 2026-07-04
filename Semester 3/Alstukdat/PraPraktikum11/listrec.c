#include <stdio.h>
#include <stdlib.h>
#include "listrec.h"

/* Manajemen Memori */
Address newNode(ElType x)
/* Mengirimkan address hasil alokasi sebuah elemen */
/* Jika alokasi berhasil, maka address tidak NIL, dan misalnya
   menghasilkan p, maka INFO(p)=x, NEXT(p)=NIL */
/* Jika alokasi gagal, mengirimkan NIL */
{
    Address p;
    p = (Address)malloc(sizeof(Node));
    if (p != NULL)
    {
        INFO(p) = x;
        NEXT(p) = NULL;
    }
    return p;
}
/* Pemeriksaan Kondisi List */
boolean isEmpty(List l)
/* Mengirimkan true jika l kosong dan false jika l tidak kosong */
{
    return l == NULL;
}
boolean isOneElmt(List l)
/* Mengirimkan true jika l berisi 1 elemen dan false jika > 1 elemen atau kosong */
{
    return (!isEmpty(l) && tail(l) == NULL);
}
/* Primitif-Primitif Pemrosesan List */
ElType head(List l)
/* Mengirimkan elemen pertama sebuah list l yang tidak kosong */
{
    return INFO(l);
}
List tail(List l)
/* Mengirimkan list l tanpa elemen pertamanya, mungkin mengirimkan list kosong */
{
    return NEXT(l);
}
List konso(List l, ElType e)
/* Mengirimkan list l dengan tambahan e sebagai elemen pertamanya. e dialokasi terlebih dahulu. 
   Jika alokasi gagal, mengirimkan l */
{
    Address p;
    p = newNode(e);
    if (p != NULL)
    {
        NEXT(p) = l;
        l = p;
    }
    return l;
}
List konsb(List l, ElType e)
/* Mengirimkan list l dengan tambahan e sebagai elemen terakhirnya */
/* e harus dialokasi terlebih dahulu */
/* Jika alokasi e gagal, mengirimkan l */ 
{
    if (isEmpty(l)) {
        return newNode(e);
    } else {
        NEXT(l) = konsb(tail(l), e);
        return l;
    }
}
List copy(List l)
/* Mengirimkan salinan list Ll (menjadi list baru) */
/* Jika ada alokasi gagal, mengirimkan l */ 
{
    List l3 = NULL;

    if (!isEmpty(l))
    {
        l3 = l;
    }
    
    return l3;
}

List concat(List l1, List l2)
/* Mengirimkan salinan hasil konkatenasi list l1 dan l2 (menjadi list baru) */
/* Jika ada alokasi gagal, menghasilkan NIL */
{
    if (isEmpty(l1)) {
        return copy(l2);
    } else {
        return konso(concat(tail(l1), l2), head(l1));
    }
}
/* Fungsi dan Prosedur Lain */
int length(List l)
/* Mengirimkan banyaknya elemen list l, mengembalikan 0 jika l kosong */
{
    if (isEmpty(l)) {
        return 0;
    } else {
        return 1 + length(tail(l));
    }
}
boolean isMember(List l, ElType x)
/* Mengirimkan true jika x adalah anggota list l dan false jika tidak */
{
    if (isEmpty(l)){
        return false;
    }else{
        return (INFO(l) == x) | isMember(tail(l),x);
    }
}
void displayList(List l)
/* I.S. List l mungkin kosong */
/* F.S. Jika list tidak kosong, nilai list dicetak ke bawah */
/*      Dipisahkan dengan newline (\n) dan diakhiri dengan newline */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak:
  1
  20
  30
 */
/* Jika list kosong, tidak menuliskan apa-apa  */

{
    if (!isEmpty(l)) {
        printf("%d\n", head(l));
        displayList(tail(l));
    }
}

boolean isMultiplied (List l1, List l2,int N)
// { I.S. List L1, L2 terdefinisi, memiliki jumlah elemen yang sama dan mungkin kosong. N
// terdefinisi.
// F.S. Mengembalikan nilai true jika semua elemen L1 dikalikan dengan N, hasilnya akan
// sama dengan L2, dan mengembalikan false jika tidak. Contoh: L1 = 2->1->4,
// L2 = 6->3->12 dan N = 3, akan mengambalikan nilai true. Untuk kasus list kosong,
// akan mengembalikan true.}
{
    if (isEmpty(l1))
    {
        return true;
    }
    else
    {
        return (head(l1) * N == head(l2)) && isMultiplied(tail(l1),tail(l2),N);
    }
}

void printAlternate (List L, boolean isOdd)
// I.S. List L terdefinisi dan mungkin kosong, isOdd terdefinisi.
// F.S. Setiap elemen urutan ganjil dari list L tercetak jika isOdd bernilai true, atau
// elemen urutan genap akan tercetak jika isOdd bernilai false. Sebagai contoh, jika
// list L berisi nilai (2,4,3,2,8) dan isOdd = true, maka yang tercetak adalah 2, 3
// dan 8. Begitu pula sebaliknya, jika isOdd = false, yang tercetak adalah 4 dan 2.
{ 
    if (!isEmpty(L))
    {
        if (isOdd)
        {
            printf("%d\n", head(L));
            L = tail(L);
        }
        else
        {
            L = tail(L);
            printf("%d\n", head(L));        
        }
        printAlternate((tail(L)),isOdd);
    }
}


void deleteKth (List l, int N)
// I.S. L terdefinisi dan mungkin kosong. N berupa integer dengan rentang nilai 1 hingga
// banyaknya elemen dari list L untuk L tidak kosong, dan N bisa terdefinisi
// sembarang jika L kosong.
// F.S. Elemen ke-N dari list L terhapus list L.

{
    if (!isEmpty(l))
    {
        if (N != 1)
        {
            deleteKth(tail(l),N-1);
        }
        else
        {
            Address p = l;
            l = tail(l);
            free(p);
        }
    }
}

boolean isKelipatan(List l, int N)
{
    if(isEmpty(l))
    {
        return true;
    }
    else
    {
        return (head(l) % N == 0) && isKelipatan(tail(l),N);
    }
    
}

void deleteAlternate(List l,boolean isOdd)
{
    if (!isEmpty(l))
    {
        if (isOdd)
        {
            Address p = l;
            l = tail(l);
            free(p);
        }
        else
        {
            Address p = tail(l);
            l = tail(tail(l));
            free(p);
        }
        deleteAlternate((tail(l)),isOdd);
    }
}