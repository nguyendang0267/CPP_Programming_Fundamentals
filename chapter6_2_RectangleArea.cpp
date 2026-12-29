/*
2. Rectangle Area
When it is complete, the program will ask the user to enter the width and length of a
rectangle and then display the rectangle�s area.
The program calls the following functions:
�  getLength � This function should ask the user to enter the rectangle�s 
		length and then return that value as a  double.
�  getWidth � This function should ask the user to enter the rectangle�s 
		width and then return that value as a  double.
�  getArea � This function should accept the rectangle�s length and width 
		as arguments and return the rectangle�s area.

The area is calculated by multiplying the length by the width.
�  displayData � This function should accept the rectangle�s length, width, 
		and area as arguments and display them in an appropriate message on the screen.
*/
//returnDataType functionName (list, of, argumnets, to, send); 

#include <iostream>
using namespace std;
double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);

double getLength(){
	double temp1;
	cout << "Enter your length: ";
	cin >> temp1;
	return temp1;
}
double getWidth(){
	double temp2;
	cout << "Enter your width: ";
	cin >> temp2;
	return temp2;
}
double getArea(double length, double width){
	double temp3;
	temp3 = length * width;
	return temp3;
}
void displayData(double length, double width, double area){
	cout << "Length: " << length << " cm" << '\n';
	cout << "Width: " << width << " cm" << '\n';
	cout << "Area: " << area << " cm" << '\n';
}
int main(){
	double length, width, area;
	length = getLength();
	width = getWidth();
	area = getArea(length, width);
	displayData(length, width, area);
	return 0;
}