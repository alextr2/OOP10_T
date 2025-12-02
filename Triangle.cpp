#include <iostream>
#include "TriangleBySides.h"
#include "TriangleByVertex.h"
#include "TriangleRight.h"
using namespace std;

int main() 
{
	TriangleBySides a(5, 4, 6);
	a.display();
	Point m1 = { 0,0 };
	Point m2 = { 3,4 };
	Point m3 = { 1,5 };
	TriangleByVertex b(m1, m2, m3);
	b.display();

	cout << "Serednia linia: " << a.MidLine(2) << endl;

	TriangleRight c(4, 7);
	c.display();
}