#ifndef ZADSILNIA_H
#define ZADSILNIA_H
#include "ZadKcpp.h"

class ZadSilnia : public ZadKcpp {
public:
    void uruchom() override;
private:
    unsigned long long silnia(int n);
};
#endif