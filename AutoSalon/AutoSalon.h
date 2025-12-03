#pragma once
#include "Car.h"
#include <map>
#include <string>
#include <iostream>
using namespace std;

class AutoSalon {
private:
    map<string, Car> cars;

public:
    void addCar(const Car& car) {
        cars[car.getName()] = car;
        cout << "Added: " << car.getName() << endl;
    }

    void removeCar(const string& name) {
        if (cars.erase(name))
            cout << "Removed: " << name << endl;
        else
            cout << "Car not found: " << name << endl;
    }

    void showAll() const {
        if (cars.empty()) {
            cout << "No cars in salon." << endl;
            return;
        }
        for (const auto& pair : cars)
            pair.second.showInfo();
    }

    void findCar(const string& name) const {
        auto it = cars.find(name);
        if (it != cars.end())
            it->second.showInfo();
        else
            cout << "Car not found: " << name << endl;
    }
};