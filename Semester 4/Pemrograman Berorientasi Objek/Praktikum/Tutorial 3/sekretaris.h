#ifndef SEKRETARIS_H
#define SEKRETARIS_H

#include <iostream>
#include <string>
#include "memo.h"
#include "exception.h"
using namespace std;

class Sekretaris {
	public:
		/*
			Membuat objek Sekretaris dengan nilai kertas dan tinta
			default. Besar energi awal adalah ENERGI_MAX
		*/
		Sekretaris()
		{
			kertas = KERTAS_DEFAULT;
			tinta = TINTA_DEFAULT;
			energi = ENERGI_MAX;
			memoLength = 0;
			memo = new Memo[0];
		}
		/*
			Membuat objek Sekretaris dengan nilai kertas dan tinta
			sesuai yang diberikan. Besar energi awal adalah ENERGI_MAX
		*/
		Sekretaris(int kertas, int tinta)
		{
			this->kertas = kertas;
			this->tinta = tinta;
			energi = ENERGI_MAX;
			memoLength = 0;
			memo = new Memo[0];
		}

		/*
			Dealokasi variabel-variabel yang perlu didealokasi.
			Jika tidak perlu, hapus metode ini.
		*/
		~Sekretaris();

		/*
			Membuat memo dengan isi sesuai yang diberikan. Metode ini
			menggunakan metode pakaiKertas, pakaiTinta, dan pakaiEnergi.
			Untuk membuat 1 memo akan menghabiskan 1 kertas, 1 energi,
			dan tinta sebanyak jumlah karakter pesan.

			Ada beberapa penyebab memo gagal dibuat, yaitu:
			- Jika kertas habis, akan mengeluarkan pesan dari exception,
			  ditambah dengan ", segera isi kertas"
			- Jika tinta kurang, akan mengeluarkan pesan dari exception,
			  ditambah dengan ", segera isi tinta"
			- Jika energi habis, akan mengeluarkan pesan dari exception,
			  ditambah dengan ", segera istirahat"
			- Jika pesan terlalu panjang, akan mengeluarkan pesan dari
			  exception, ditambah dengan ", perpendek pesannya"

			Jika memo gagal dibuat, maka tinta, kertas, dan energi tidak
			berkurang. Gunakan metode batalPakaiKertas, batalPakaiTinta,
			dan batalPakaiEnergi.

			Jika berhasil, maka memo akan dimasukkan ke daftar memo serta
			menampilkan pesan "Memo [<nomor_memo>] untuk <untuk> berhasil
			dibuat"

			Keterangan:
			<...> -> ganti dengan nilai yang sesuai.
		*/
		void buatMemo(string pesan, string untuk)
		{
			try
			{
				Memo memo(pesan, untuk);
				pakaiKertas();
				pakaiTinta(pesan.length());
				pakaiEnergi();
				this->memoLength++;
				Memo* temp = new Memo[this->memoLength];
				for(int i = 0; i < this->memoLength - 1; i++){
					temp[i] = this->memo[i];
				}
				temp[this->memoLength - 1] = memo;
				delete[] this->memo;
				this->memo = temp;
				cout << "Memo [" << this->memoLength << "] untuk " << untuk << " berhasil dibuat" << endl;

			}
			catch(const KertasHabisException& e)
			{
				cerr << e.what() <<  "segera isi kertas" << endl;

			}
			catch(const TintaKurangException& e)
			{
				cerr << e.what() <<  "segera isi tinta" << endl;
				batalPakaiKertas();
			}
			catch(const EnergiHabisException& e)
			{
				cerr << e.what() <<  "segera isi energi" << endl;
				batalPakaiKertas();
				batalPakaiTinta(pesan.length());
			}
			catch(const PesanKepanjanganException& e)
			{
				cerr << e.what() <<  "perpendek" << endl;
			}

			
			
			
		}






		/*
			Menggunakan 1 kertas.

			Jika kertas tidak cukup, maka metode ini akan melemparkan
			KertasHabisException dan tidak ada kertas yang digunakan.
		*/
		void pakaiKertas()
		{
			if (kertas == 0)
			{
				throw KertasHabisException();
			}
			kertas--;
		}

		/*
			Menggunakan tinta sebanyak num.

			Jika tinta tidak cukup, maka metode ini akan melemparkan
			TintaKurangException dan tidak ada tinta yang digunakan.
		*/
		void pakaiTinta(int num)
		{
			if (tinta - num < 0)
			{
				throw TintaKurangException();
			}
			tinta -= num;
		}

		/*
			Menggunakan 1 energi.

			Jika energi tidak cukup, maka metode ini akan melemparkan
			EnergiHabisException dan tidak ada energi yang digunakan.
		*/
		void pakaiEnergi()
		{
			if (energi == 0)
			{
				throw EnergiHabisException();
			}
			energi--;
		}



		/*
			Membatalkan penggunaan 1 kertas.
		*/
		void batalPakaiKertas()
		{
			kertas++;
		}

		/*
			Membatalkan penggunaan tinta sebanyak num.
		*/
		void batalPakaiTinta(int num)
		{
			tinta+=num;
		}

		/*
			Membatalkan penggunaan 1 energi.
		*/
		void batalPakaiEnergi()
		{
			energi++;
		}

		/*
			Menambahkan jumlah tinta sebanyak num.
		*/
		void isiTinta(int num)
		{
			tinta += num;
		}
		/*
			Menambahkan jumlah kertas sebanyak num.
		*/
		void isiKertas(int num)
		{
			kertas+=num;
		}
		/*
			Istirahat mengembalikan energi menjadi maksimum.
		*/
		void istirahat()
		{
			energi = ENERGI_MAX;
		}

		/*
			Menampilkan status dari sekretaris. Berikut adalah format tampilan:
			<...> -> tampilkan nilai yang sesuai
			(...) -> komentar, tidak termasuk output

			--------------
			Status
			  Energi : <jumlah_energi>
			  Tinta : <jumlah_tinta>
			  Kertas : <jumlah_kertas>
			  Memo : <jumlah_memo>
			  	(untuk setiap memo ke-i, mulai dari 1)
			    Memo [<i>]
			      Pesan : <pesan_memo_i>
			      Untuk : <untuk_memo_i>
			--------------

			(Output tidak termasuk ---------- di awal dan akhir)
		*/
		void printStatus()
		{
			cout << "Status" << endl;
			cout << "  Energi : " << energi << endl;
			cout << "  Tinta : " << tinta << endl;
			cout << "  Kertas : " << kertas << endl;
			cout << "  Memo : " << memoLength << endl;
			for (int i = 0; i < memoLength; i++)
			{
				cout << "	Memo["<< i+1 <<"]" << endl;
				cout << "	  Pesan: " << memo[i].getPesan() << endl;
				cout << "	  Untuk: " << memo[i].getUntuk() << endl;
			}
				
		}

	private:
		/*
			Nilai maksimum energi.
		*/
		const int ENERGI_MAX = 10;
		/*
			Nilai default kertas.
		*/
		const int KERTAS_DEFAULT = 5;
		/*
			Nilai default tinta.
		*/
		const int TINTA_DEFAULT = 100;
		int energi;
		int tinta;
		int kertas;
		/*
			Jumlah memo yang berhasil dibuat.
		*/
		int memoLength;
		/*
			Daftar memo.
		*/
		Memo* memo;
};

#endif