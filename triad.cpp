//triad.cpp
#include "Triad.h"
#include <iostream>
#include <sstream>

using namespace std;

void Triad::Init(double f, double s, double t)
{
    setFirst(f);
    setSecond(s);
    setThird(t);
}

void Triad::Read()
{
    double f, s, t;

    cout << "1st = "; cin >> f;
    cout << "2nd = "; cin >> s;
    cout << "3rd = "; cin >> t;

    Init(f, s, t);
}

void Triad::Display() const
{
    cout << "first = " << first << endl;
    cout << "second = " << second << endl;
    cout << "third = " << third << endl;
}

string Triad::toString() const
{
    stringstream sout;
    sout << "x=" << first << ", y=" << second << ", z=" << third;
    return sout.str();
}

void Triad::addNumber(double value)
{
    first += value;
    second += value;
    third += value;
}

void Triad::multiply(double value)
{
    first *= value;
    second *= value;
    third *= value;
}

bool Triad::isEqual(const Triad& t) const
{
    return (first == t.first &&
        second == t.second &&
        third == t.third);
}