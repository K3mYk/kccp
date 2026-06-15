#ifndef ZADARYTMETYKAWSKAZNIKOWSUMA_H
#define ZADARYTMETYKAWSKAZNIKOWSUMA_H
#include "ZadKcpp.h"

class ZadArytmetykaWskaznikowSuma : public ZadKcpp {
public:
    void uruchom() override;
private:
    int suma(int* tab, int rozmiar);
};
#endif