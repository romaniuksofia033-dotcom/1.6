#include "Bus.h"
#include <iostream>
using namespace std;

Car Bus::getCar() const
{
    return innerCar.getCar();
}

int Bus::getSeats() const
{
    return seats;
}

void Bus::setCar(Car c)
{
    innerCar.setCar(c);
}

void Bus::setSeats(int s)
{
    if (s > 0)
        seats = s;
}

bool Bus::Init(Car c, int s)
{
    if (s <= 0)
        return false;

    innerCar.setCar(c);
    seats = s;
    return true;
}

void Bus::Read()
{
    Car c;
    c.Read();

    int s;
    cout << "Seats: ";
    cin >> s;

    Init(c, s);
}

void Bus::Display() const
{
    cout << toString() << endl;
}

string Bus::toString() const
{
    return innerCar.getCar().toString() +
        ", Seats: " + to_string(seats);
}

void Bus::changeBrand(string newBrand)
{
    Car c = innerCar.getCar();
    c.setBrand(newBrand);
    innerCar.setCar(c);
}

void Bus::changeSeats(int newSeats)
{
    if (newSeats > 0)
        seats = newSeats;
}