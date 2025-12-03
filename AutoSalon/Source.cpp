#include "Car.h"
#include "AutoSalon.h"

int main() {
    AutoSalon salon;

    Car c1("Hendai accent", 15000);
    Car c2("DEO Matiz", 4000);
    Car c3("Toyota Camri", 50000);

    salon.addCar(c1);
    salon.addCar(c2);
    salon.addCar(c3);

    cout << "\nAll cars:\n";
    salon.showAll();

    cout << "\nFind car 'DEO Matiz':\n";
    salon.findCar("DEO Matiz");

    cout << "\nRemove car 'Hendai accent':\n";
    salon.removeCar("Hendai accent");

    cout << "\nAll cars after remove actions:\n";
    salon.showAll();

    cout << "\nFind car 'Toyota Camri':\n";
    salon.findCar("Toyota Camri");

    return 0;
}
