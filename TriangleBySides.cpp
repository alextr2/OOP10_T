#include "TriangleBySides.h"
#include <iostream>

using namespace std;

void TriangleBySides::display()
{
    cout << "<<< Za storonamy >>>\nStorony: A = " << a << " B = " << b << " C = " << c << "\nRadius vpysanogo kola: " << CircleInTriangle() << endl << "Radius opisanogo kola: " << CircleOutTriangle() << endl;
}

double TriangleBySides::CircleInTriangle()
{
    double per = (a + b + c) / 2;
    return sqrt(per * (per - a) * (per - b) * (per - c)) / per;
}

double TriangleBySides::CircleOutTriangle()
{
    double per = (a + b + c) / 2;
    return (a * b * c) / (4 * (sqrt(per * (per - a) * (per - b) * (per - c))));
}

double TriangleBySides::MidLine(int index) const
{
    switch (index)
    {
    case 1:
        return a / 2;
    case 2:
        return b / 2;
    case 3:
        return c / 2;
    default:
        break;
    }
    return 0.0;
}