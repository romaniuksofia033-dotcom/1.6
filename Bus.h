#pragma once
#include "Car.h"
#include <string>
using namespace std;

class Bus
{
private:
    class InnerCar  // вкладений клас
    {
    private:
        Car car;

    public:
        Car getCar() const { return car; }
        void setCar(Car c) { car = c; }
    };

    InnerCar innerCar;
    int seats;

public:
    // getters
    Car getCar() const;
    int getSeats() const;

    // setters
    void setCar(Car c);
    void setSeats(int s);

    // методи
    bool Init(Car c, int s);
    void Read();
    void Display() const;
    string toString() const;

    // додаткові
    void changeBrand(string newBrand);
    void changeSeats(int newSeats);
};
