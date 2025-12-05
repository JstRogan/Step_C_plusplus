#include <iostream>
#include <string>
using namespace std;

class Car;

class Vehicle {
protected:
    string brand;
    string model;
    int speed;
    void* unknown;
public:
    Vehicle(string b, string m, int s) {
        brand = b;
        model = m;
        speed = s;
        unknown = 0;
    }

    virtual ~Vehicle() {}

    virtual void display() const {
        cout << "Vehicle: " << brand << " " << model << ", speed: " << speed << " km/h" << endl;
    }

    void setUnknown(void* p) {
        unknown = p;
    }

    void showCarFromUnknown();
};

class Car : public Vehicle {
private:
    int doors;
    bool airConditioning;
public:
    Car(string b, string m, int s, int d, bool ac) : Vehicle(b, m, s) {
        doors = d;
        airConditioning = ac;
    }

    void display() const override {
        Vehicle::display();
        string acText;
        if (airConditioning) {
            acText = "yes";
        } else {
            acText = "no";
        }
        cout << "Number of doors: " << doors << ", Air conditioning: " << acText << endl;
    }

    Vehicle* toVehicleWithStaticCast() {
        return static_cast<Vehicle*>(this);
    }
};

class Motorcycle : public Vehicle {
private:
    string handleType;
public:
    Motorcycle(string b, string m, int s, string h) : Vehicle(b, m, s) {
        handleType = h;
    }

    void display() const override {
        Vehicle::display();
        cout << "Handle type: " << handleType << endl;
    }
};

void Vehicle::showCarFromUnknown() {
    Car* carPtr = reinterpret_cast<Car*>(unknown);
    if (carPtr) {
        carPtr->display();
    }
}

void checkIfCar(Vehicle* v) {
    Car* carPtr = dynamic_cast<Car*>(v);
    if (carPtr) {
        carPtr->display();
    } else {
        cout << "This is not a car." << endl;
    }
}

int main() {
    Car car("Ford", "Focus", 120, 4, true);
    Motorcycle moto("Yamaha", "R1", 300, "sport");

    cout << "Created a car:" << endl;
    car.display();
    cout << endl;

    cout << "Created a motorcycle:" << endl;
    moto.display();
    cout << endl;

    cout << "Checking if it's a car:" << endl;
    Vehicle* v1 = &car;
    Vehicle* v2 = &moto;
    checkIfCar(v1);
    checkIfCar(v2);
    cout << endl;

    cout << "Using static_cast:" << endl;
    Vehicle* vStatic = car.toVehicleWithStaticCast();
    vStatic->display();
    cout << endl;

    cout << "Using reinterpret_cast:" << endl;
    Vehicle base("Ford", "Focus", 120);
    base.setUnknown(&car);
    base.showCarFromUnknown();
    cout << endl;

    return 0;
}
