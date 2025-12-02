#pragma once
#include "Triangle.h"
#include <iostream>

using namespace std;

class TriangleBySides : public Triangle
{
protected:
	double a, b, c;
public:
	TriangleBySides(double A, double B, double C) : a(A), b(B), c(C) {
		if (a + b <= c || b + c <= a || a + c <= b)
		{
			cerr << "Takogo trykutnyka ne isnue" << endl;
		}
	};

	void display() override;
	double CircleInTriangle() override;
	double CircleOutTriangle() override;
	double MidLine(int index) const;
};
