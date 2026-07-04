#include <iostream>
#include <map>
#include "RestoranRamen.hpp"
using namespace std;

// Menambah jumlah order yang dipesan oleh meja n, dengan harga p
// Jika meja sudah diisi maka akan menambah total yang telah dipesan
void RestoranRamen::tambahOrder(int n, int p)
{
    daftarMeja.insert(make_pair(n,p));
}
            
// Mengembalikan total harga pesanan pada meja n, menghapus entri untuk meja tersebut
int RestoranRamen::tutupOrder(int n)
{
    int p = daftarMeja[n];
    daftarMeja.erase(n);
    return p;
}

// Mengembalikan total harga pesanan pada meja n
int RestoranRamen::cekTotal(int n)
{
    return daftarMeja[n];
}

// Mengembalikan jumlah meja yang terisi saat itu
// Restoran mungkin kosong
int RestoranRamen::totalMeja()
{
    map<int,int>::iterator i = daftarMeja.begin();
    int count = 0;
    for (i;i!= daftarMeja.end();i++)
    {
        count++;
    }
    return count;
}

// Mencetak semua meja yang terisi pada restoran diakhiri dengan new line
// Contoh : 
/*
    Meja 1 = 5000
    Meja 2 = 3000
    Meja 4 = 10000
*/
// Jika restoran kosong akan mencetak "Restoran kosong" diakhiri new line
void RestoranRamen::cetakMeja()
{
    int c = totalMeja();
    if (c==0)
    {
        cout << "kosong";
    }
    else
    {
        map<int,int>::iterator i = daftarMeja.begin();
        for(i;i!=daftarMeja.end();i++)
        {
            cout<< "Meja " << i->first << "= " << i->second << endl;
        }
    }
}