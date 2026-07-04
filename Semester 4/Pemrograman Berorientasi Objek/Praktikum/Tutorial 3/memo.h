#ifndef MEMO_H
#define MEMO_H

#include <string>
#include "exception.h"
using namespace std;

class Memo {
	public:
		/* 
			Membuat objek Memo dengan 'pesan' dan 'untuk' kosong
		*/
		Memo(): pesan("") , untuk(""){}
		/* 
			Membuat objek Memo dengan isi sesuai yang diberikan.
			
			Jika panjang pesan melebihi panjang maksimum, maka
			metode ini melemparkan PesanKepanjanganException.
		*/
		Memo(string pesan, string untuk)
		{ 
			if(pesan.length() > PESAN_MAX)
			{
				throw PesanKepanjanganException();
			}
			this->pesan = pesan;
			this->untuk = untuk; 
		}
		/* 
			Menyalin nilai pesan dan untuk ke objek lain
		*/
		Memo& operator=(Memo& obj)
		{
			this->pesan = obj.pesan;
			this->untuk = obj.untuk;
			return *this;			
		}
		
		/*
			Mendapatkan nilai pesan
		*/
		string getPesan()
		{
			return pesan;
		}
		/*
			Mendapatkan nilai untuk
		*/
		string getUntuk()
		{
			return untuk;
		}
	private:
		/*
			Panjang maksimum pesan. Semua karakter dihitung
			(termasuk spasi, titik, dsb.)
		*/
		const int PESAN_MAX = 50;
		string pesan;
		string untuk;
};

#endif