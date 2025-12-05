#include <cmath>
#include <cstdio>
#include "Class.h"
#include "Header.h"
#include <iostream>
#include <iomanip>

//default constructor uses func1, t=1, epsilon=0.001
NewtonMethod::NewtonMethod() :functions(func1), t(1), epsilon(0.001) {}

NewtonMethod::NewtonMethod(Function(functions), double t, double epsilon) :functions(functions), t(t), epsilon(epsilon) {}

int NewtonMethod::findForceZero()
{ 	int counter = 0;
	int diff;
	double newt;
	double derivative;
	double func;

	do
	{
		derivative = differentiation();
		func = functions(t);
		newt = t - (func / derivative);
		diff = fabs(newt - t);
		counter++;
		t = newt;

	} while (diff >= epsilon && counter < 200);
	cout << setprecision(2) << fixed;
	if (counter == 200)
	{
		cout<<"\nCould not converge after "<<counter<<" tries.Please exit and try again";
	}
	else
		cout<<"The earliest time when the force is equal to zero is calculated as "<<t<<" seconds";
	return 0;

}

//Approximate differentiation
double NewtonMethod::differentiation()
{
	double h = 0.1;
	double diff = (functions(t + h) - functions(t - h)) / (2 * h);
	return diff;
}


