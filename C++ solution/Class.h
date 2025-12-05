#pragma once
#include "Header.h"

using namespace std;

class NewtonMethod
{
private:
	Function functions;
	double t;
	double epsilon;
public:
	NewtonMethod();
	NewtonMethod(Function functions, double t, double epsilon);

	int findForceZero();
	double differentiation();
};

