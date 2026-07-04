#include "ArtistUser.h"
#include <iostream>
#include <cstring>
using namespace std;

 //ctor, parameter: nama pengguna
ArtistUser::ArtistUser(char* p) : User(p)
{
    num_of_music_uploaded = 0;
    uploaded_music_list = new char*[100];
    num_of_artist++;
}

// cctor
ArtistUser::ArtistUser(const ArtistUser& p) : User(p)
{
    num_of_music_uploaded = p.num_of_music_uploaded;
    uploaded_music_list = p.uploaded_music_list;
    num_of_artist = p.num_of_artist;
}

// dtor
// selain implementasi, print juga "Artist user <nama user> deleted"
// Contoh:
// Artist user A deleted
ArtistUser::~ArtistUser() 
{
    cout << "Artist user " << name << " deleted" << endl;
}

// Asumsi: musik unik, parameter: judul musik
void ArtistUser::uploadMusic(char* p)
{
    num_of_music_uploaded++;
    uploaded_music_list[num_of_music_uploaded] = p;
}
void ArtistUser::deleteUploadedMusic(char*p)
{
    for (int i = 0; i < num_of_music_uploaded; i++)
    {
        if (uploaded_music_list[i] == p)
        {
            for (int j = i; j < num_of_music_uploaded; j++)
            {
                uploaded_music_list[j] = uploaded_music_list[j+1];
            }
            num_of_music_uploaded--;
        }
    }
}

// format print:
// <No>. <Judul musik><endl>
// contoh:
// 1. Starship - Nicki Minaj
// 2. To Be Human - Sia, Labrinth
//
// jika tidak ada musik, print: "No music uploaded<endl>"
void ArtistUser::viewUploadedMusicList() const
{
    if (num_of_music_uploaded == 0)
    {
        cout << "No music uploaded" << endl;
    }
    else
    {
        for (int i = 0; i < num_of_music_uploaded; i++)
        {
            cout << i+1 << ". " << uploaded_music_list[i] << endl;
        }
    }
}
int ArtistUser::getNumOfMusicUploaded() const
{
    return num_of_music_uploaded;
}

int ArtistUser::getNumOfArtist()
{
    return num_of_artist;
}