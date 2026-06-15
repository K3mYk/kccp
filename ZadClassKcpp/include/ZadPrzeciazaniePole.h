#ifndef ZADPRZECIAZANIEPOLE_H
#define ZADPRZECIAZANIEPOLE_H
#include "ZadKcpp.h"

class ZadPrzeciazaniePole : public ZadKcpp {
public:
    void uruchom() override;
private:
    double pole(int bok);
    double pole(double a, double b);
};
#endif