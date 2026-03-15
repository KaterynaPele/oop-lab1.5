//vector3D.cpp
#include "Vector3D.h"
#include <iostream>
#include <sstream>

using namespace std;

void Vector3D::Init(Triad t)
{
    setCoords(t);
}

void Vector3D::Read()
{
    Triad t;

    cout << "Enter vector coordinates:" << endl;
    t.Read();

    Init(t);
}

void Vector3D::Display() const
{
    cout << "Vector: " << coords.toString() << endl;
}

string Vector3D::toString() const
{
    return coords.toString();
}

Vector3D Vector3D::addVector(const Vector3D& v) const
{
    Triad t;

    t.Init(
        coords.getFirst() + v.coords.getFirst(),
        coords.getSecond() + v.coords.getSecond(),
        coords.getThird() + v.coords.getThird()
    );

    Vector3D result;
    result.Init(t);

    return result;
}

double Vector3D::dotProduct(const Vector3D& v) const
{
    return coords.getFirst() * v.coords.getFirst() +
        coords.getSecond() * v.coords.getSecond() +
        coords.getThird() * v.coords.getThird();
}