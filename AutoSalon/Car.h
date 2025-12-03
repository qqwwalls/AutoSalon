#pragma once
#include <string>
#include <iostream>
using namespace std;

class Car {
private:
    string name;
    double price;

public:
    Car() : name(""), price(0) {}
    Car(string n, double p) : name(n), price(p) {}

    void setName(const string& n) { name = n; }
    void setPrice(double p) { price = p; }

    string getName() const { return name; }
    double getPrice() const { return price; }

    void showInfo() const {
        cout << name << " - " << price << "$" << endl;
    }
};

