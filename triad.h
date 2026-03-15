//triad.h
#pragma once
#include <string>
using namespace std;

class Triad
{
private:
    double first;
    double second;
    double third;

public:
    double getFirst() const { return first; }
    double getSecond() const { return second; }
    double getThird() const { return third; }

    void setFirst(double value) { first = value; }
    void setSecond(double value) { second = value; }
    void setThird(double value) { third = value; }

    void Init(double f, double s, double t);
    void Read();
    void Display() const;
    string toString() const;

    void addNumber(double value);
    void multiply(double value);
    bool isEqual(const Triad& t) const;
};