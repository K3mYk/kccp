#ifndef ZADPARZYSTA_H
#define ZADPARZYSTA_H
#include "ZadKcpp.h"

class ZadParzysta : public ZadKcpp {
public:
    void uruchom() override;
private:
    bool parzystaModulo(int l);
};
#endif