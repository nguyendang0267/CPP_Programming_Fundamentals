/*6. Kinetic Energy 
In physics, an object that is in motion is said to have kinetic energy.
The following formula can be used to determine a moving objects kinetic 
energy : 
KE = 1/2 mv2 
ke = .5 * m * pow(v,2);

The variables in the formula are as follows : 
KE is the kinetic energy, 
m is the objects mass in kilograms, and 
v is the objects velocity, in meters per second.

Write a function named  kineticEnergy that accepts an objects 
mass(in kilograms) and 
velocity(in meters per second) as arguments.

The function should return the amount of kinetic energy that the object has.
Demonstrate the function by calling it in a program that asks the user to enter 
values for massand velocity.
*/

#include <iostream>
#include <cmath>
using namespace std;
double kineticEnergy(double mass, double velocity){
	double temp;
	temp = 0.5 * mass * pow(velocity, 2);
	return temp;
}
int main(){
	double mass, velocity, ans;
	cout << "Enter your mass: ";
	cin >> mass;
	cout << "Enter your velocity: ";
	cin >> velocity;
	ans = kineticEnergy(mass, velocity);
	cout << "The Kinetic Energy: " << ans << " Joules";
	return 0;
}