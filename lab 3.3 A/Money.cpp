#include "Money.h"

// Конструктори
Money::Money() : hryvnia(0), kopecks(0) {}

Money::Money(long h, unsigned char k)
{
    Init(h, k);
}

Money::Money(const Money& m)
{
    hryvnia = m.hryvnia;
    kopecks = m.kopecks;
}

// Getter
long Money::GetHryvnia() const { return hryvnia; }
unsigned char Money::GetKopecks() const { return kopecks; }

// Setter
void Money::SetHryvnia(long h)
{
    hryvnia = h;
}

void Money::SetKopecks(unsigned char k)
{
    if (k < 100)
        kopecks = k;
    else
        kopecks = 0;
}

// Init
void Money::Init(long h, unsigned char k)
{
    SetHryvnia(h);
    SetKopecks(k);
}

// Read
void Money::Read()
{
    long h;
    int k;
    cout << "Hryvnia: "; cin >> h;
    cout << "Kopecks: "; cin >> k;
    Init(h, k);
}

// Display
void Money::Display() const
{
    cout << toString() << endl;
}

// toString
string Money::toString() const
{
    return to_string(hryvnia) + "," + (kopecks < 10 ? "0" : "") + to_string(kopecks);
}

// Дружні оператори
istream& operator>>(istream& in, Money& m)
{
    long h;
    int k;
    in >> h >> k;
    m.Init(h, k);
    return in;
}

ostream& operator<<(ostream& out, const Money& m)
{
    out << m.toString();
    return out;
}