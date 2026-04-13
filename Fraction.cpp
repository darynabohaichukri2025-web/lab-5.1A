#include "Fraction.h"
#include <sstream>

// конструктори
Fraction::Fraction() throw(bad_exception)
{
    first = 1;
    second = 1;
}

Fraction::Fraction(int f, int s) throw(invalid_argument)
{
    SetFirst(f);
    SetSecond(s);
}

Fraction::Fraction(const Fraction& r)
{
    first = r.first;
    second = r.second;
}

void Fraction::Init(int f, int s)
{
    SetFirst(f);
    SetSecond(s);
}

void Fraction::Read()
{
    int f, s;

    cout << "Numerator: ";
    cin >> f;

    cout << "Denominator: ";
    cin >> s;

    SetFirst(f);
    SetSecond(s);
}

void Fraction::Display() const
{
    cout << first << "/" << second;
}

// гетери
int Fraction::GetFirst() const { return first; }
int Fraction::GetSecond() const { return second; }

// сетери
void Fraction::SetFirst(int value) throw(invalid_argument)
{
    if (value <= 0)
        throw invalid_argument("Numerator must be > 0");
    first = value;
}

void Fraction::SetSecond(int value) throw(invalid_argument)
{
    if (value <= 0)
        throw invalid_argument("Denominator must be > 0");
    second = value;
}

// ipart
int Fraction::ipart() const throw(runtime_error)
{
    if (second == 0)
        throw runtime_error("Division by zero");

    return first / second;
}

// =
Fraction& Fraction::operator = (const Fraction& r)
{
    first = r.first;
    second = r.second;
    return *this;
}

// string
Fraction::operator string() const
{
    stringstream ss;
    ss << first << "/" << second << " ipart=" << ipart();
    return ss.str();
}

// ввід/вивід
ostream& operator << (ostream& out, const Fraction& r)
{
    out << string(r);
    return out;
}

istream& operator >> (istream& in, Fraction& r)
{
    int f, s;
    cout << "Numerator: ";
    in >> f;
    cout << "Denominator: ";
    in >> s;

    r.SetFirst(f);
    r.SetSecond(s);

    return in;
}

// ++ --
Fraction& Fraction::operator ++()
{
    first++;
    return *this;
}

Fraction& Fraction::operator --()
{
    first--;
    return *this;
}

Fraction Fraction::operator ++(int)
{
    Fraction temp(*this);
    second++;
    return temp;
}

Fraction Fraction::operator --(int)
{
    Fraction temp(*this);
    second--;
    return temp;
}