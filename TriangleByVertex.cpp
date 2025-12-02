#include "TriangleByVertex.h"

using  namespace std;

void TriangleByVertex::display()
{
	cout << "\n<<< Za tochkamy >>>\nTochky: p1 = [" << p1.x << ", " << p1.y << "] p2 = [" << p2.x << ", " << p2.y << "] p3 = [" << p3.x << ", " << p3.y << "]" << "\nRadius vpysanogo kola: " << CircleInTriangle() << endl << "Radius opysanogo kola: " << CircleOutTriangle() << endl;
}

double TriangleByVertex::CircleInTriangle()
{
	double a = PointToSide(p2, p3);
	double b = PointToSide(p1, p3);
	double c = PointToSide(p1, p2);
	double per = (a + b + c) / 2;
	return sqrt(per * (per - a) * (per - b) * (per - c)) / per;
}

double TriangleByVertex::CircleOutTriangle()
{
	double a = PointToSide(p2, p3);
	double b = PointToSide(p1, p3);
	double c = PointToSide(p1, p2);
	double per = (a + b + c) / 2;
	return (a * b * c) / (4 * (sqrt(per * (per - a) * (per - b) * (per - c))));
}

double TriangleByVertex::PointToSide(Point p1, Point p2)
{
	return sqrt(pow((p2.x - p1.x), 2) + pow((p2.y - p1.y), 2));
}

