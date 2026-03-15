//lab1.5.cpp
#include <iostream>
#include "Vector3D.h"

using namespace std;

int main()
{
    Vector3D v1, v2;

    cout << "Vector 1:" << endl;
    v1.Read();

    cout << "\nVector 2:" << endl;
    v2.Read();

    cout << "\nVector 1:" << endl;
    v1.Display();

    cout << "\nVector 2:" << endl;
    v2.Display();

    Vector3D sum = v1.addVector(v2);

    cout << "\nSum of vectors:" << endl;
    sum.Display();

    double dot = v1.dotProduct(v2);
    cout << "\nDot product = " << dot << endl;

    return 0;
}