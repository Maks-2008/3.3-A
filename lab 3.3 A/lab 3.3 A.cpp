#include <iostream>
#include "Money.h"
#include "MoneyDerived.h"
#include "MoneyPrivateDerived.h"

using namespace std;

int main()
{
    Money a(10, 50);
    Money b;
    cin >> b;

    cout << "Money a: " << a << endl;
    cout << "Money b: " << b << endl;

    MoneyDerived x(5, 75);
    MoneyDerived y(2, 25);

    MoneyDerived z = x + y;
    cout << "x + y = " << z << endl;

    z++;
    cout << "After increment: " << z << endl;

    MoneyPrivateDerived p(3, 50);
    MoneyPrivateDerived q(1, 25);

    auto r = p + q;
    cout << "Private derived sum: " << r.toString() << endl;

#pragma pack(push, 1)
    cout << "Size with pack(1): " << sizeof(Money) << endl;
#pragma pack(pop)

    cout << "Size without pack: " << sizeof(Money) << endl;

    return 0;
}