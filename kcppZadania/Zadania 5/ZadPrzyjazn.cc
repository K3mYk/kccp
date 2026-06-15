#include "../Include/ZadPrzyjazn.h"
#include <iostream>

using namespace std;

A::A(int ukrytaWartosc) : prywatnyA_(ukrytaWartosc) {}

void A::probujCzytacB(const B&) const {
    cout << "[A] Nie moge zajrzec do prywatnych pol B - A nie jest przyjacielem B." << endl;
}

B::B(const string& tajnyKod) : prywatneB_(tajnyKod) {}

void B::pokazSekretA(const A& instancjaA) const {
    cout << "[B] Mam dostep do prywatnego pola A: prywatnyA_ = " << instancjaA.prywatnyA_ << endl;
}

void ZadPrzyjazn::uruchom() {
    A obiektA(42);
    B obiektB("tajne haslo");

    cout << "Pokazanie ze B (przyjaciel A) ma dostep do prywatnych pol A:" << endl;
    obiektB.pokazSekretA(obiektA);

    cout << "\nPokazanie ze A NIE ma symetrycznego dostepu do prywatnych pol B:" << endl;
    obiektA.probujCzytacB(obiektB);

    cout << "\nWniosek: przyjazn w C++ nie jest wzajemna ani przechodnia." << endl;
    cout << "Aby A miala dostep do prywatnych pol B, w klasie B trzeba" << endl;
    cout << "dodatkowo zadeklarowac 'friend class A'." << endl;
}