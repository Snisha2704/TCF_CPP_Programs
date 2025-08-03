#include <iostream>
using namespace std;

class Vehicle {
public:
    void wheels() {
        cout << "Vehicles have wheels." << endl;
    }
};

class Car : public Vehicle {
public:
    void fuelType() {
        cout << "Car uses petrol or diesel." << endl;
    }
};

class ElectricCar : public Car {
public:
    void battery() {
        cout << "Electric Car runs on battery." << endl;
    }
};

int main() {
    ElectricCar ec;
    ec.wheels();
    ec.fuelType();
    ec.battery();
    return 0;
}
