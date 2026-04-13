#pragma once
#include <exception>
#include <string>
using namespace std;

class FractionException : public exception
{
private:
    string msg;

public:
    FractionException(const string& m) : msg(m) {}

    const char* what() const noexcept override
    {
        return msg.c_str();
    }
};