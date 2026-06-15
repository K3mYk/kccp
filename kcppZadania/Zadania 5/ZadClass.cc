#include "ZadClass.h"
#include <iostream>

using namespace std;

Pojazd::Pojazd(const string& nazwaMarki, int rokWydania)
    : rokProdukcji_(rokWydania), markaPubliczna_(nazwaMarki) {}

void Pojazd::przedstawSie() const {
    cout << "Pojazd: " << markaPubliczna_ << endl;
}

Samochod::Samochod(const string& nazwaMarki, int rokWydania, const string& nazwaModelu)
    : Pojazd(nazwaMarki, rokWydania), model_(nazwaModelu) {}

void Samochod::pokazSzczegoly() const {
    cout << "Samochod " << markaPubliczna_ << " " << model_ << ", rok " << rokProdukcji_ << endl;
}

void ZadClass::uruchom() {
    Samochod autoOsobowe("Toyota", 2022, "Yaris");
    autoOsobowe.przedstawSie();
    autoOsobowe.pokazSzczegoly();
}