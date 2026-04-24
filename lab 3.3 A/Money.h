#pragma once
#include <iostream>
#include <string>
using namespace std;

class Money
{
private:
    long hryvnia;
    unsigned char kopecks;

public:
    // Конструктори
    Money();
    Money(long h, unsigned char k);
    Money(const Money& m);

    // Getter
    long GetHryvnia() const;
    unsigned char GetKopecks() const;

    // Setter
    void SetHryvnia(long h);
    void SetKopecks(unsigned char k);

    // Методи
    void Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    // Дружні функції вводу/виводу
    friend istream& operator>>(istream& in, Money& m);
    friend ostream& operator<<(ostream& out, const Money& m);
};