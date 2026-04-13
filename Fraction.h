#pragma once
#include <iostream>
#include <string>
#include <exception>
using namespace std;

class Fraction
{
private:
    int first;
    int second;

public:
    Fraction() throw(bad_exception);
    Fraction(int, int) throw(invalid_argument);
    Fraction(const Fraction&);

    void Init(int f, int s);
    void Read();
    void Display() const;

    int GetFirst() const;
    int GetSecond() const;

    void SetFirst(int) throw(invalid_argument);
    void SetSecond(int) throw(invalid_argument);

    int ipart() const throw(runtime_error);

    Fraction& operator = (const Fraction&);

    operator string() const;

    Fraction& operator ++();
    Fraction& operator --();

    Fraction operator ++(int);
    Fraction operator --(int);

    friend ostream& operator << (ostream&, const Fraction&);
    friend istream& operator >> (istream&, Fraction&);
};