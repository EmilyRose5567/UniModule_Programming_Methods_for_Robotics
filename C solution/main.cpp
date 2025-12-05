/*This code finds the earliest time that the robot will have a net force of 0 kgm/s^2 acting upon it
The function f(t) = 0.55t - 0.3sin(at)-F3
F3 may be selected as 5 or 10 kgms/s^2
An initial guess of t = 1 second is used
It runs using Newton method until epsilon<0.001 or until 200 iterations have occurred, in which case it will display that convergence was not possible. */

#include "functions.h"

int main()
{
	
	//declare variables
	double t;
	double epsilon;
	double a;
	double extforce;

	//Instruct user and find external force
	extforce = instructions();

	//Initialise variables
	t = 1;
	epsilon = 0.001;
	a = 1;

	//Run function
	findForceZero(extforce, t, epsilon, a);

	return 0;
}