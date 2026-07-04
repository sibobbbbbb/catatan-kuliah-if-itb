#include "PremiumUser.h"
#include <iostream>
#include <cstring>
using namespace std;

//ctor, active = true, parameter: nama pengguna
PremiumUser::PremiumUser(char* p) : User(p)
{
    active = true;
    num_of_music_downloaded = 0;
}

// cctor
PremiumUser::PremiumUser(const PremiumUser& p) : User(p)
{
    num_of_music_downloaded = p.num_of_music_downloaded;
    active = p.active;
} 

// implementasikan jika diperlukan, 
// jika tidak diperlukan, hapus cctor
// jika perlu diimplementasikan, print "Premium User Copied<endl>"

// dtor; implementasikan jika diperlukan
PremiumUser::~PremiumUser()
{
    cout << "Premium user " << name << " deleted" << endl;

}
// jika tidak diperlukan, hapus dtor
// jika diperlukan
// selain implementasi, print juga "Premium user <nama user> deleted<endl>"
// Contoh:
// Premium user A deleted

// print kata-kata sbg. berikut: "Music Downloaded: <judul><endl>"
// Contoh: 
// Music Downloaded: Loyal - Chris Brown, Lil Wayne, Tyga
//
// Jika akun premium tidak aktif, print: "Activate premium account to download music<endl>"
void PremiumUser::downloadMusic(char* p) 
{
    if (active)
    {
        cout << "Music Downloaded: " << p << endl;
        num_of_music_downloaded++;
    }
    else
    {
        cout << "Activate premium account to download music" << endl;
    }
}
void PremiumUser::inactivatePremium()
{
    active = false;
}
void PremiumUser::activatePremium()
{
    active = true;
}

int PremiumUser::getNumOfMusicDownloaded() const
{
    return num_of_music_downloaded;
}

// mengembalikan nilai active
bool PremiumUser::getPremiumStatus() const
{
    return active;
}