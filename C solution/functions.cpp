#include <cstdio>
#include <math.h>
#include "functions.h"

double instructions()
{
	double extforce;
	int choice;
	//display instructions
	do
	{
		printf("Please type 0 for an external force of 5 kgm / s ^ 2 or type 1 for and external force of 10 kgm / s ^ 2\n");
		//Record choice and define extforce
		scanf("%d", &choice);

		if (choice == 0) extforce = 5;
		else if (choice == 1) extforce = 10;

	} while (choice != 0 && choice !=1); //Ensures 0 or 1 is selected

	return extforce;
}

void findForceZero(double extForce, double t, double epsilon, double a)
{
	int counter = 0;
	int diff;
	double newt;
	double derivative;
	double func;

	printf("\nInitial guess = %.2f", t);

	do
	{
		derivative = manualdifferential(t, a);
		func = function(extForce, t, a);
		newt = t - (func / derivative);
		diff = fabs(newt - t);
		counter++;
		t = newt;
		printf("\nGuess %d = %.2f", counter+1, t);

	} while (diff >= epsilon && counter<200);
	if (counter == 200)
	{
		printf("\nCould not converge after %d tries.Please exit and try again", counter);
	}
	else
		printf("\nThe earliest time when the force is equal to zero is calculated as %.2f seconds", t);
}

double manualdifferential(double t, double a)
//Requires knowledge of the function
{
	double diff;
	diff = 0.55 - 0.3 * a * cos(a*t);

	return diff;
}

double function(double extForce, double t, double a)
{
	double func;
	func = (0.55 * t) - (0.3 * sin(a * t)) - extForce;
	return func;
}
