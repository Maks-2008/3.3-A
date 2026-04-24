#include "MoneyDerived.h"

MoneyDerived::MoneyDerived() : Money() {}
MoneyDerived::MoneyDerived(long h, unsigned char k) : Money(h, k) {}

MoneyDerived MoneyDerived::operator+(const MoneyDerived& other) const
{
    long totalKop = GetHryvnia() * 100 + GetKopecks() +
        other.GetHryvnia() * 100 + other.GetKopecks();

    return MoneyDerived(totalKop / 100, totalKop % 100);
}

MoneyDerived MoneyDerived::operator/(const MoneyDerived& other) const
{
    long a = GetHryvnia() * 100 + GetKopecks();
    long b = other.GetHryvnia() * 100 + other.GetKopecks();

    return MoneyDerived(a / b, 0);
}

MoneyDerived MoneyDerived::operator/(double value) const
{
    long total = (GetHryvnia() * 100 + GetKopecks()) / value;
    return MoneyDerived(total / 100, total % 100);
}

// Інкремент (1 копійка)
MoneyDerived& MoneyDerived::operator++()
{
    int k = GetKopecks() + 1;
    long h = GetHryvnia();

    if (k >= 100)
    {
        k = 0;
        h++;
    }

    Init(h, k);
    return *this;
}

MoneyDerived MoneyDerived::operator++(int)
{
    MoneyDerived temp = *this;
    ++(*this);
    return temp;
}

MoneyDerived& MoneyDerived::operator--()
{
    int k = GetKopecks() - 1;
    long h = GetHryvnia();

    if (k < 0)
    {
        k = 99;
        h--;
    }

    Init(h, k);
    return *this;
}

MoneyDerived MoneyDerived::operator--(int)
{
    MoneyDerived temp = *this;
    --(*this);
    return temp;
}