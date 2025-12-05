/*This code finds the earliest time that the robot will have a net force of 0 kgm/s^2 acting upon it
It runs using Newton method until epsilon<a chosen value or until 200 iterations have occurred, in which case it will display that convergence was not possible.

It has flexibility to change the function depending on what forces are acting on the robot
By default:
	The function is f(t) = 0.55t - 0.3sin(at)-5
	An initial guess of t = 1 second
	epsilon = 0.001
To change these, edit the object below where indicated.

Prechosen functions can be found in mathfunctions.cpp
Alternatively, write your own function in mathfunctions.cpp, and add to Header.h
 */

#include <cstdio>
#include "Header.h"
#include "Class.h"

int main()
{
	NewtonMethod nm1;//To use a different function, t, or epsilon to default, change to nm1(function, t, epsilon). eg nm1(func1,2,0.01)
	nm1.findForceZero(); 

	return 0;
}
