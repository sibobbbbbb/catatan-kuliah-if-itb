#include <iostream>
#include <string>
using namespace std;

class Hewan
{
    protected:
        string nama;
    public:
        Hewan(string nama)
        {
            this->nama = nama;
        }  
        ~Hewan()
        {
            cout << "Hewan mati " << this->nama << endl;
        }
        virtual void print()
        {
            cout << "Hewan ini namanya " << nama << endl;
        }
};

class Kucing : public Hewan
{
    public:
        Kucing(string nama) : Hewan(nama) {
            this-> nama = nama;
        }

        virtual ~Kucing()
        {
            cout << "Kucing mati " << this->nama <<  endl;
        }

};

class Anjing : public Hewan
{
    public:
        Anjing(string nama) : Hewan(nama) {}

        ~Anjing()
        {
            cout << "Anjing mati " << this->nama << endl;
        }

        void print() override
        {
            cout << "Anjing ini namanya " << nama << endl;
        }
};

class KucingAnggora : public Kucing
{
    protected:
        string pemilik;
    public:
        KucingAnggora(string nama,string pemilik) : Kucing(nama)
        {
            this->pemilik = pemilik;
            this->nama = nama;
        }

        ~KucingAnggora()
        {
            cout << "Kucing anggora mati " << this->nama << endl;
        }

        void print() override
        {
            cout << "Kucing anggora ini namanya " << nama << ". Pemiliknya adalah " << pemilik <<endl;
        }
};

class AnjingBulldog : public Anjing
{
    protected:
        string pemilik;
    public:
        AnjingBulldog(string nama,string pemilik) : Anjing(nama)
        {
            this->pemilik = pemilik;
            this->nama = nama;
        }

        ~AnjingBulldog()
        {
            cout << "Anjing bulldog mati " << this->nama << endl;
        }

        void print() override
        {
            cout << "Anjing bulldog ini namanya " << nama << ". Pemiliknya adalah " << pemilik <<endl;
        }
};