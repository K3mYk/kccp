#include "../Include/ZadPreprocesor.h"
#include <iostream>

using namespace std;

#define WLACZ_TRYB_DEBUG

#ifdef WLACZ_TRYB_DEBUG
#define DBG(x) cout << "[DEBUG] " << x << endl
#else
#define DBG(x) ((void)0)
#endif

#ifndef MAX_BUFOR
#define MAX_BUFOR 64
#endif

#define NAZWA_ZMIENNEJ(x) (#x)
#define POLACZ(a, b) a##b

void ZadPreprocesor::uruchom() {
    cout << "=== #ifdef / #ifndef ===" << endl;

#ifdef WLACZ_TRYB_DEBUG
    cout << "WLACZ_TRYB_DEBUG jest zdefiniowane -> komunikaty DBG aktywne." << endl;
#else
    cout << "WLACZ_TRYB_DEBUG nie jest zdefiniowane." << endl;
#endif

#ifndef WLACZ_TRYB_RELEASE
    cout << "WLACZ_TRYB_RELEASE NIE jest zdefiniowane (#ifndef)." << endl;
#endif

    DBG("przyklad komunikatu debug, wartosc=" << 42);

    cout << "\n=== operatory # i ## ===" << endl;
    int tajnaZmienna = 999;

    cout << "Stringizacja: NAZWA_ZMIENNEJ(tajnaZmienna) = \"" << NAZWA_ZMIENNEJ(tajnaZmienna) << "\"" << endl;

    int POLACZ(zmienna, Sklejona) = 7;
    cout << "Klejenie tokenow: POLACZ(zmienna, Sklejona) -> zmiennaSklejona = " << zmiennaSklejona << endl;

    cout << "MAX_BUFOR = " << MAX_BUFOR << endl;
}