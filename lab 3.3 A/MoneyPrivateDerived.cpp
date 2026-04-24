#include "MoneyPrivateDerived.h"

MoneyPrivateDerived::MoneyPrivateDerived() : Money() {}
MoneyPrivateDerived::MoneyPrivateDerived(long h, unsigned char k) : Money(h, k) {}

string MoneyPrivateDerived::toString() const
{
    return Money::toString();
}

MoneyPrivateDerived MoneyPrivateDerived::operator+(const MoneyPrivateDerived& other) const
{
    long total = GetHryvnia() * 100 + GetKopecks() +
        other.GetHryvnia() * 100 + other.GetKopecks();

    return MoneyPrivateDerived(total / 100, total % 100);
}