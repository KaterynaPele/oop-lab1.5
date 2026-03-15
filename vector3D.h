//vector3D.h
#pragma once
#include "Triad.h"
#include <string>

using namespace std;

class Vector3D
{
private:
    Triad coords;

public:
    Triad getCoords() const { return coords; }
    void setCoords(Triad t) { coords = t; }

    void Init(Triad t);
    void Read();
    void Display() const;
    string toString() const;

    Vector3D addVector(const Vector3D& v) const;
    double dotProduct(const Vector3D& v) const;
};