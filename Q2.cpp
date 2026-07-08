#include <iostream>
using namespace std;

class Vehicle {
protected:
    int speed;
public:
    Vehicle(int s = 10) {
        speed = s;
        cout << "VehicleC ";
    }
    ~Vehicle() { cout << "VehicleD "; }
};

class Car : public Vehicle {
public:
    Car(int s = 20) : Vehicle(s) {
        cout << "CarC ";
    }
    ~Car() { cout << "CarD "; }

    Car operator+(Car c) {
        return Car(speed + c.speed);
    }
    void show() { cout << speed << " "; }
};

int main() 
{
    cout << "main function starts " << endl;
}