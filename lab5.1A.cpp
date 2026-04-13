#include <iostream>
#include <typeinfo>
#include "Fraction.h"
#include "FractionException.h"

using namespace std;

// функція створення
Fraction makeFraction(int x, int y) throw(FractionException)
{
    if (x <= 0 || y <= 0)
        throw FractionException("Invalid arguments in makeFraction");

    return Fraction(x, y);
}

int main()
{
    cout << "Size without pack: " << sizeof(Fraction) << endl;

#pragma pack(push,1)
    class FractionPacked
    {
        int first;
        int second;
    };
#pragma pack(pop)

    cout << "Size with pack(1): " << sizeof(FractionPacked) << endl;

    try
    {
        Fraction a(7, 2);
        Fraction b;

        cin >> b;

        Fraction c;

        // ===== значення =====
        try
        {
            c = makeFraction(-1, 2);
        }
        catch (FractionException e)
        {
            cout << "By value: " << e.what() << endl;
        }

        // ===== посилання =====
        try
        {
            c = makeFraction(-2, 3);
        }
        catch (const FractionException& e)
        {
            cout << "By reference: " << e.what() << endl;
        }

        // ===== вказівник =====
        try
        {
            throw new FractionException("Pointer exception");
        }
        catch (FractionException* e)
        {
            cout << "By pointer: " << e->what() << endl;
            delete e;
        }

        // ===== стандартний =====
        try
        {
            Fraction d(5, 0);
        }
        catch (invalid_argument& e)
        {
            cout << "Standard: " << e.what() << endl;
        }

        // ===== bad_exception =====
        try
        {
            throw bad_exception();
        }
        catch (bad_exception&)
        {
            cout << "bad_exception caught" << endl;
        }

        cout << "\nObjects:\n";
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;

        cout << "\nOperations:\n";
        cout << "++a = " << ++a << endl;
        cout << "a++ = " << a++ << endl;
        cout << "ipart(a) = " << a.ipart() << endl;

        Fraction arr[3] =
        {
            Fraction(1,2),
            Fraction(3,4),
            Fraction(5,6)
        };

        cout << "\nArray:\n";
        for (int i = 0; i < 3; i++)
            cout << arr[i] << endl;
    }
    catch (...)
    {
        cout << "Unknown error" << endl;
    }

    return 0;
}