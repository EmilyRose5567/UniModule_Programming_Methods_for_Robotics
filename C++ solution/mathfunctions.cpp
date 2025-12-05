#include <cstdio>
#include "cmath"
#include "Class.h"
#include "Header.h"


double func1(double t)
{
	double a = 1;
	double extForce = 5;
	return (0.55 * t) - (0.3 * sin(a * t)) - extForce;
}

double func2(double t)
{
	double a = 1;
	double extForce = 10;
	return (0.55 * t) - (0.3 * sin(a * t)) - extForce;
}


double func3(double t)
{
	return sin(t);
}

// Define your own function here. Uncomment function definition then type function besides "return"
//You must also add to Header.h
/*
double func4(double t)
{
	return TYPE FUNCTION HERE;
}
*/

