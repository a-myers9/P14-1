// FloatingPointData.cpp - Anna Myers - 2 Decemeber 2026
// A progam that implements and tests the following functions for use with arrays of 
// double precision floating point data. Program declares an array that can hold up to 100 values,
// asked how many values will be entered, and reads that many values into the array
// Size must be between 0 and 100

#include <iostream>
using namespace std;

// Function prototype
double average(double* a, int size); 
double* maximum(double* a, int size);
double* minimum(double* a, int size);

int main(void) {
	double* xArray = NULL;	// array for holding values
	int size = 0;			// size of array

	while (size <= 0) {
		cout << "Enter size of array: ";
		cin >> size;
	}

	xArray = new double[size];

	cout << "Enter " << size << " flotaing-point values: ";
	for (int i = 0; i < size; i++)
		cin >> xArray[i];

	// Display the results 
	cout << "Average is " << average(xArray, size) << endl;
	double* maxPtr = maximum(xArray, size);
	double* minPtr = minimum(xArray, size);
	cout << "Maximum value is element #" << (maxPtr - xArray) << ": " << *maxPtr << endl;
	cout << "Minimum value is eleemt #" << (minPtr - xArray) << ": " << *minPtr << endl;
	return 0;
}



