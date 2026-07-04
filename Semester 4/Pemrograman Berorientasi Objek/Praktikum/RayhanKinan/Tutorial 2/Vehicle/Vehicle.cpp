#include "Vehicle.hpp"
#include <iostream>

using namespace std;

Vehicle::Vehicle()
{
    this->wheels = 0;
    this->capacity = 0;
}

Vehicle::Vehicle(int wheels, int capacity)
{
    this->wheels = wheels;
    this->capacity = capacity;
}

Vehicle::Vehicle(const Vehicle &B)
{
    this->wheels = B.wheels;
    this->capacity = B.capacity;
}

Vehicle::~Vehicle()
{
    cout << "Terdelete" << endl;
}

Vehicle &Vehicle::operator=(const Vehicle &vehicle)
{
    this->wheels = vehicle.wheels;
    this->capacity = vehicle.capacity;
    cout << "assign vehicle " << wheels << " " << capacity << endl;

    return *this;
}

void Vehicle::drive()
{
    cout << "someone is driving this vehicle " << wheels << " " << capacity << endl;
}

void Vehicle::clean()
{
    cout << "someone is cleaning this vehicle " << wheels << " " << capacity << endl;
}