#include "SpacingGuildShip.hpp"
#include <iostream>
using namespace std;

int SpacingGuildShip::producedShips = 0;
float SpacingGuildShip::totalGuildTravel = 0;

SpacingGuildShip::SpacingGuildShip() : maxPassengerCap(50), passengerCount(0), guildNavigatorCount(3), operatingGuildNavigator(3), serialNum(++producedShips), spiceStock(50) {}
/* Ctor default: jumlah penumpang adalah 0, jumlah Guild Navigator adalah 3,
* Kapasitas pesawat adalah 50 orang, dan stok spice 50*/

SpacingGuildShip::SpacingGuildShip(int maxPassengerCap, int guildNavigatorCount, int spiceStock) : maxPassengerCap(maxPassengerCap), passengerCount(0), guildNavigatorCount(guildNavigatorCount), operatingGuildNavigator(guildNavigatorCount), serialNum(++producedShips), spiceStock(spiceStock) {}
/* Ctor jika diketahui jumlah Guild Navigator, kapasitas maksimal pesawat, 
    * dan stok spice. Jumlah penumpang 0 */

SpacingGuildShip::SpacingGuildShip(const SpacingGuildShip& other) : maxPassengerCap(other.maxPassengerCap), passengerCount(other.passengerCount), guildNavigatorCount(other.guildNavigatorCount), operatingGuildNavigator(other.operatingGuildNavigator), serialNum(++producedShips), spiceStock(other.spiceStock) {}
/* Cctor SpacingGuildShip */

SpacingGuildShip::~SpacingGuildShip() {}
/* Dtor SpacingGuildShip */

int SpacingGuildShip::getShipSerialNum() const
{
    return serialNum;
}
/* Mengembalikan serial number dari pesawat */

int SpacingGuildShip::getPassengerCount() const
{
    return passengerCount;
}
/* Mengembalikan jumlah penumpang pesawat */

void SpacingGuildShip::travel(float distance)
{
    totalGuildTravel += distance / (E * E * operatingGuildNavigator);
    if (operatingGuildNavigator > 0)
    {
        operatingGuildNavigator--;
    }
}
/* Pesawat bergerak sebesar distance, sehingga 
    * totalGuildTravel bertambah sebesar:
    *
    * distance / (E^2 * operatingGuildNavigator).
    * 
    * Catatan: 
    * 1. Apabila tidak ada Guild Navigator yang operasional, 
    *    maka totalGuildTravel tidak bertambah;
    * 2. Apabila ada Guild Navigator yang operasional, 
    *    maka jumlah Guild Navigator operasional berkurang 1 */

void SpacingGuildShip::boarding(int addedPassengers)
{
    if (passengerCount + addedPassengers > maxPassengerCap)
    {
        passengerCount = maxPassengerCap;
    }
    else
    {
        passengerCount += addedPassengers;
    }
}
/* Penumpang naik ke pesawat sebesar addedPassenger. 
    * Jika pesawat tidak muat, penumpang pesawat menjadi penuh */

void SpacingGuildShip::dropOff(int droppedPassengers)
{
    passengerCount -= droppedPassengers;
    if (passengerCount < 0)
    {
        passengerCount = 0;
    }
}
/* Penumpang turun dari pesawat sebesar droppedPassenger. 
    * Jika jumlah penumpang kurang, kosongkan pesawat */

void SpacingGuildShip::refreshNavigator(int n)
{
    if (spiceStock < n * GUILD_NAVIGATOR_SPICE_DOSE)
    {
        n = spiceStock / GUILD_NAVIGATOR_SPICE_DOSE;
    }
    operatingGuildNavigator += n;
    spiceStock -= n * GUILD_NAVIGATOR_SPICE_DOSE;
}
/* Menambah n Guild Navigator operasional yang menghabiskan
    * n * GUILD_NAVIGATOR_SPICE_DOSE spice dari stok.
    * 
    * Catatan:
    * 1. Maksimum merefresh seluruh Guild Navigator yang ada di pesawat 
    * 2. Apabila stok kurang, maka merefresh n maksimum yang dapat di refresh
    *    dari stok spice yang ada */

void SpacingGuildShip::transitToArrakis(int addedSpice)
{
    spiceStock += addedSpice;
}
/* Menambah stok spice sebesar addedSpice */