#pragma once

class Triangle
{
public:
	virtual void display() = 0;
	virtual double CircleInTriangle() = 0;
	virtual double CircleOutTriangle() = 0;

	virtual ~Triangle() {}
};
