#pragma once
#include "TriangleBySides.h"
class TriangleRight : public TriangleBySides
{
public:
	TriangleRight(double m1, double m2) : TriangleBySides(m1, m2, sqrt(m1* m1 + m2 * m2)) {}

	void display() override;
};
