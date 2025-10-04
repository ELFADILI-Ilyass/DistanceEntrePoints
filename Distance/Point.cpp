#include "Point.h"
#include <iostream>
#include <cmath>
using namespace std;

Point::Point(float x, float y)
{
	this->x = x;
	this->y = y;
}

float Point::distance(Point p)
{
	return sqrt(pow((x - p.x), 2) + pow((y - p.y),2));
}

void Point::afficher() {
	cout << "(" << x << "," << y << ")" << endl;
}