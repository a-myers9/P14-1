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
	if (size > 100) {
		cout << "Sorry - outside range" << endl;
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
	cout << "Minimum value is element #" << (minPtr - xArray) << ": " << *minPtr << endl;
	return 0;
}

// Function declaration
// Function returns the ave value of an array of floating point data. In the function, use a pointer variable, 
// not an integer index, to traverse array elements.
double average(double* a, int size) {
	if (size <= 0) {
		return 0;
	}

	double* p = a;
	double sum = 0.0;
	for (int i = 0; i < size; i++) {
		sum += *p;
		p++;
	}
	return sum / size;
}



// Function returns a pointer to the max value of an array of floating point data.
double* maximum(double* a, int size) {
	if (size <= 0) {
		return NULL;
	}

	double* max = a;
	double* p = a;
	for (int i = 1; i < size; i++) {
		p++;
		if (*p > *max)
			max = p;
	}
	return max;
}

// Function returns a pointer to the minimum value of an array of floating point data.
double* minimum(double* a, int size) {
	if (size <= 0)
		return NULL;

	double* min = a;

	for (double* p = a + 1; p < a + size; p++)
		if (*p < *min)
			min = p;

	return min;
}


