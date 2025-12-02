#pragma once
#include <iostream>
#include "Triangle.h"

struct Point
{
	double x, y;
};
class TriangleByVertex : public Triangle
{
private:
	Point p1, p2, p3;
public:
	TriangleByVertex(Point v1, Point v2, Point v3) : p1(v1), p2(v2), p3(v3) {}

	void display() override;
	double CircleInTriangle() override;
	double CircleOutTriangle() override;
	double PointToSide(Point p1, Point p2);
};
