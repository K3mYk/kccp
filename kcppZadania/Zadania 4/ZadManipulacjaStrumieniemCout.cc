#include "../Include/ZadManipulacjaStrumieniemCout.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void ZadManipulacjaStrumieniemCout::uruchom() {
    cout << "=== Demonstracja manipulatorow strumienia cout ===" << endl;

    int num = 42;
    double val = 3.14159265358979;

    cout << "\n[1] setw + setfill - prawe wyrownanie i wypelnienie '*':" << endl;
    cout << "    |" << setw(10) << setfill('*') << num << "|" << endl;
    cout << "    |" << setw(10) << setfill(' ') << num << "| (z powrotem spacje)" << endl;

    cout << "\n[2] left / right:" << endl;
    cout << "    |" << left  << setw(10) << "abc" << "|" << endl;
    cout << "    |" << right << setw(10) << "abc" << "|" << endl;

    cout << "\n[3] setprecision + fixed/scientific:" << endl;
    cout << "    domyslnie:    " << val << endl;
    cout << "    setprec(3):   " << setprecision(3) << val << endl;
    cout << "    fixed:        " << fixed << setprecision(4) << val << endl;
    cout << "    scientific:   " << scientific << val << endl;
    cout.unsetf(ios::floatfield);
    cout << setprecision(6);

    cout << "\n[4] hex / dec / oct + showbase:" << endl;
    cout << showbase;
    cout << "    dec:  " << dec << 255 << endl;
    cout << "    hex:  " << hex << 255 << endl;
    cout << "    oct:  " << oct << 255 << endl;
    cout << dec << noshowbase;

    cout << "\n[5] boolalpha:" << endl;
    cout << "    domyslnie: " << true << " / " << false << endl;
    cout << "    boolalpha: " << boolalpha << true << " / " << false << noboolalpha << endl;

    cout << "\n=== Tabelka wyjsciowa wymagana w zadaniu ===" << endl;

    double a = 12.345, b = 1.2345, c = 1.2345;
    double t1 = 1.234, t2 = 12.34567, t3 = 12.345678;

    double avg = (a + b + c) / 3.0;
    double tAvg = (t1 + t2 + t3) / 3.0;

    cout << string(50, '=') << endl;
    cout << "Wynika naszego dzialania: " << fixed << setprecision(5) << avg << " jest niepoprawny ale:" << endl;

    cout << left << setw(12) << "   output:" << right << setw(8) << setprecision(3) << a
         << left << setw(6) << "    T:" << right << setw(10) << setprecision(3) << t1 << endl;

    cout << left << setw(12) << "   output1:" << right << setw(8) << setprecision(4) << b
         << left << setw(6) << "    T:" << right << setw(10) << setprecision(5) << t2 << endl;
    cout << endl;

    cout << left << setw(12) << "   output2:" << right << setw(8) << setprecision(4) << c
         << left << setw(6) << "    T:" << right << setw(10) << setprecision(6) << t3 << endl;

    cout << "     ---------------------------------" << endl;

    cout << left << setw(12) << "   average:" << right << setw(8) << setprecision(4) << avg
         << left << setw(6) << "    T:" << right << setw(10) << setprecision(6) << tAvg << endl;

    cout << string(50, '=') << endl;
    cout.unsetf(ios::floatfield);
}