#pragma once
#include "Money.h"

class MoneyPrivateDerived : private Money
{
public:
    MoneyPrivateDerived();
    MoneyPrivateDerived(long h, unsigned char k);

    string toString() const;

    MoneyPrivateDerived operator+(const MoneyPrivateDerived& other) const;
};