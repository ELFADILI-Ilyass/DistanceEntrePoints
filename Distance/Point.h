#pragma once
#include <iostream>

class Point
{
	float x;
	float y;
public:
	Point(float x, float y);
	float distance(Point p);
	void afficher();
};

