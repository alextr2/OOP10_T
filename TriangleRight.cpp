#include "TriangleRight.h"

using namespace std;

void TriangleRight::display()
{
    cout << "\n<<< Priamokutnyi trykutnyk >>>\nSides: A = " << a << " B = " << b << " C = " << c << "\nRadius vpysanogo kola: " << CircleInTriangle() << endl << "Radius opysanogo kola: " << CircleOutTriangle() << endl;
}