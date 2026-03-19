#pragma once
#include <string>
using namespace std;

class Car
{
private:
    string brand;
    int cylinders;
    double power;

public:
    // getters
    string getBrand() const;
    int getCylinders() const;
    double getPower() const;

    // setters
    void setBrand(string b);
    void setCylinders(int c);
    void setPower(double p);

    // методи
    bool Init(string b, int c, double p);
    void Read();
    void Display() const;
    string toString() const;

    // додаткові
    void changePower(double newPower);
};
