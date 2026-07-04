#include "User.h"
#include <string>
#include <iostream>
using namespace std;

// ctor, parameter: nama pengguna
User::User(char* p)
{
    name = p;
    num_of_favourite_music = 0;
    music_list = new char*[100];
    n_user++;
}

// cctor
User::User(const User& p)
{
    name = p.name;
    num_of_favourite_music = p.num_of_favourite_music ;
    music_list = p.music_list; 
    n_user = p.n_user;
}

// dtor
// selain implementasi, print juga "User <nama user> deleted<endl>"
// Contoh:
// User A deleted
//
User::~User()
{
  cout << "User "<< name <<" deleted" << endl;

}

// Asumsi: musik unik, parameter: judul musik
void User::addFavouriteMusic(char* p )
{
    num_of_favourite_music++;
    music_list[num_of_favourite_music] = p;
}
void User::deleteFavouriteMusic(char* p)
{
    for (int i = 0; i < num_of_favourite_music; i++)
    {
        if (music_list[i] == p)
        {
            for (int j = i; j < num_of_favourite_music; j++)
            {
                music_list[j] = music_list[j+1];
            }
            num_of_favourite_music--;
        }
    }
}

void User::setName(char* p)
{
    name = p;
}
char* User::getName() const
{
    return name;
}
int User::getNumOfFavouriteMusic() const
{
    return num_of_favourite_music;
}

// format print:
// <No>. <Judul musik><endl>
// contoh:
// 1. Starship - Nicki Minaj
// 2. To Be Human - Sia, Labrinth
//
// jika tidak ada musik, print: "No music in your favourite list<endl>"
void User::viewMusicList() const
{
    if (num_of_favourite_music == 0)
    {
        cout << "No music in your favourite list" << endl;
    }
    else
    {
        for (int i = 0; i < num_of_favourite_music; i++)
        {
            cout << i+1 << ". " << music_list[i] << endl;
        }
    }
}

int User::getNumOfUser()
{
    return n_user;
}