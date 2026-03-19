#include <iostream>
#include "Bus.h"
using namespace std;

int main()
{
    // 1. Звичайне створення
    Car c1;
    c1.Init("BMW", 6, 250);

    Bus b1;
    b1.Init(c1, 40);
    b1.Display();

    // 2. Через Read
    Bus b2;
    b2.Read();
    b2.Display();

    // 3. Масив об'єктів
    Bus arr[2];
    for (int i = 0; i < 2; i++)
    {
        arr[i].Read();
    }

    for (int i = 0; i < 2; i++)
    {
        arr[i].Display();
    }

    // 4. Демонстрація методів
    b1.changeBrand("Mercedes");
    b1.changeSeats(50);
    b1.Display();

    return 0;
}