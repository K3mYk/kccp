#include "ZadClassExample.h"
#include <iostream>
#include <string>

using namespace std;

class Samochod {
private:
    string nazwaMarki;
    string barwa;
    int rocznikProdukcji;

public:
    Samochod() {
        nazwaMarki = "Toyota";
        barwa = "Red";
        rocznikProdukcji = 2020;

        cout << "Car object has been created" << endl;
    }

    ~Samochod() {
        cout << "Car object has been destroyed" << endl;
    }

    void pokazDane() {
        cout << "------------------------" << endl;
        cout << "Car information:" << endl;
        cout << "Brand: " << nazwaMarki << endl;
        cout << "Color: " << barwa << endl;
        cout << "Year:  " << rocznikProdukcji << endl;
        cout << "------------------------" << endl;
    }
};

void ZadClassExample::uruchom() {
    Samochod autoOsobowe;
    autoOsobowe.pokazDane();
}