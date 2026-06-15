#include "../Include/ZadUnia.h"
#include <iostream>
#include <cstdint>

using namespace std;

union WspolnaPamiec {
    int liczbaCalkowita;
    float liczbaZmiennoprzecinkowa;
    char tablicaBajtow[4];
};

union BadanieEndianness {
    uint32_t wartosc32;
    uint8_t bajtArray[sizeof(uint32_t)];
};

void ZadUnia::uruchom() {
    cout << "=== Podstawowa unia: int / float / bajty ===" << endl;
    cout << "sizeof(Liczba) = " << sizeof(WspolnaPamiec) << " (rozmiar najwiekszego pola)" << endl;

    WspolnaPamiec daneZmienne;
    daneZmienne.liczbaCalkowita = 1065353216;

    cout << "Po u.i = 1065353216:" << endl;
    cout << "  u.i = " << daneZmienne.liczbaCalkowita << endl;
    cout << "  u.f = " << daneZmienne.liczbaZmiennoprzecinkowa << "  (interpretacja tych samych bitow jako float)" << endl;

    daneZmienne.liczbaZmiennoprzecinkowa = 3.14f;

    cout << "Po u.f = 3.14f:" << endl;
    cout << "  u.f = " << daneZmienne.liczbaZmiennoprzecinkowa << endl;
    cout << "  u.i = " << daneZmienne.liczbaCalkowita << "  (to po prostu interpretacja bitow float jako int)" << endl;

    cout << "\n=== Endianness przez unie ===" << endl;

    BadanieEndianness testStronnosci;
    testStronnosci.wartosc32 = 0x11223344;

    cout << "lb.u = 0x11223344, kolejne bajty (od &b[0]):" << endl;
    for (size_t idx = 0; idx < sizeof(testStronnosci.bajtArray); ++idx) {
        cout << "  b[" << idx << "] = 0x";
        cout.width(2);
        cout.fill('0');
        cout << hex << static_cast<int>(testStronnosci.bajtArray[idx]) << dec << endl;
    }
    cout.fill(' ');

    bool czyLittleEndian = (testStronnosci.bajtArray[0] == 0x44);
    cout << "Procesor jest " << (czyLittleEndian ? "little-endian" : "big-endian / inne") << endl;

    cout << "\n=== Klasyczny blad: zmiana pola psuje pozostale ===" << endl;

    WspolnaPamiec znakiLiczba;
    znakiLiczba.liczbaCalkowita = 0x41424344;

    cout << "p.i = 0x41424344, p.bajty = '" << znakiLiczba.tablicaBajtow[0] << znakiLiczba.tablicaBajtow[1]
         << znakiLiczba.tablicaBajtow[2] << znakiLiczba.tablicaBajtow[3] << "'" << endl;

    znakiLiczba.tablicaBajtow[0] = 'Z';

    cout << "Po p.bajty[0] = 'Z': p.i = 0x" << hex << znakiLiczba.liczbaCalkowita << dec
         << "  -- wartosc int sie zmienila bo to ten sam obszar pamieci!" << endl;
}