#include "Item.hpp"
#include <iostream>
using namespace std;

int Item::totalRevenue = 0;
int Item::totalItems = 0;

Item::Item() : stock(0), price(0), sold(0), serialNum(++totalItems) {}
/* Ctor default: stok adalah 0 dan harga barang adalah 0 */

Item::Item(int stock, int price) : stock(stock), price(price), sold(0), serialNum(++totalItems) {}
/* Ctor dengan parameter: stok dan harga barang sesuai parameter */

Item::Item(const Item& other) : stock(other.stock), price(other.price), sold(other.sold), serialNum(++totalItems) {}
/* cctor item, mengkopi seluruh atribut item, termasuk atribut sold */
Item::~Item(){}

int Item::getSerialNum() const
{
    return this->serialNum;
}
int Item::getSold() const
{
    return this->sold;
}
int Item::getPrice() const
{
    return this->price;
}

void Item::addStock(int addedStock)
{
    if (addedStock > 0)
    {
        this->stock += addedStock;
    }

}
/* Menambahkan stok item. Tidak akan bernilai negatif. */
void Item::sell(int soldStock)
{
    if (this->stock < soldStock)
    {
        this->sold += this->stock;
        this->totalRevenue += this->stock * this->price;
        this->stock = 0;
    }
    else
    {
        this->sold += soldStock;
        this->totalRevenue += soldStock * this->price;
        this->stock -= soldStock;
    }
}
/* Menjual item. Jika item tidak cukup, maka item terjual hanya sampai stok item habis */
void Item::setPrice(int newPrice)
{
    if (newPrice >= 0)
    {
        this->price = newPrice;
    }
}