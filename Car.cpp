#include "Car.h"
#include <iostream>
using namespace std;

string Car::getBrand() const { return brand; }
int Car::getCylinders() const { return cylinders; }
double Car::getPower() const { return power; }

void Car::setBrand(string b)
{
    if (!b.empty())
        brand = b;
}

void Car::setCylinders(int c)
{
    if (c > 0)
        cylinders = c;
}

void Car::setPower(double p)
{
    if (p > 0)
        power = p;
}

bool Car::Init(string b, int c, double p)
{
    if (b.empty() || c <= 0 || p <= 0)
        return false;

    brand = b;
    cylinders = c;
    power = p;
    return true;
}

void Car::Read()
{
    string b;
    int c;
    double p;

    cout << "Brand: "; cin >> b;
    cout << "Cylinders: "; cin >> c;
    cout << "Power: "; cin >> p;

    Init(b, c, p);
}

void Car::Display() const
{
    cout << toString() << endl;
}

string Car::toString() const
{
    return "Brand: " + brand +
        ", Cylinders: " + to_string(cylinders) +
        ", Power: " + to_string(power);
}

void Car::changePower(double newPower)
{
    if (newPower > 0)
        power = newPower;
}
