#pragma once
#include "Money.h"

class MoneyDerived : public Money
{
public:
    MoneyDerived();
    MoneyDerived(long h, unsigned char k);

    // Операції
    MoneyDerived operator+(const MoneyDerived& other) const;
    MoneyDerived operator/(const MoneyDerived& other) const;
    MoneyDerived operator/(double value) const;

    // Інкремент / декремент
    MoneyDerived& operator++();
    MoneyDerived operator++(int);
    MoneyDerived& operator--();
    MoneyDerived operator--(int);
};