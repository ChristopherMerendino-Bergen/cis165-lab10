/******************************************************************************
Made in OnlineGDB by C.J. Merendino
Lab 10 - Program 1 - Array minimum and maximum
This program populates a 5-element integer array with random values from 1 through 100, finds the smallest and largest values in the array, and displays the array and both results.
*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 5;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;
    const int RANGE_SIZE = MAX_VALUE - MIN_VALUE + 1;

    int values[SIZE];
    int smallest;
    int largest;

    // Seed random number generator once before populating array
    srand(time(0));

    // Populate array with random integers from 1 through 100
    for (int i = 0; i < SIZE; i++) {
        values[i] = (rand() % RANGE_SIZE) + MIN_VALUE;
    }

    // Initialize both extrema from first actual array element
    smallest = values[0];
    largest = values[0];

    // Compare remaining elements to find smallest and largest values
    for (int i = 1; i < SIZE; i++) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    // Display array elements
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }
    cout << endl;

    // Display smallest and largest values found
    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}