#include <iostream>
using namespace std;

int potega(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

double potega(double base, int exp) {
    double result = 1.0;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int a, b;
    double x;

    cout << "Podaj liczbe calkowita i potege: ";
    cin >> a >> b;
    cout << "Wynik (int): " << potega(a, b) << endl;

    cout << "Podaj liczbe zmiennoprzecinkowa i potege: ";
    cin >> x >> b;
    cout << "Wynik (double): " << potega(x, b) << endl;

    return 0;
}