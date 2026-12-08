/******************************************************************************
Made in OnlineGDB by C.J. Merendino
Lab 10 - Program 2 - Count values below a target
This program populates a 10-element integer array with random values from 1 through 150, asks the user for a target integer, and counts how many elements are strictly less than the target.
*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 10;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 150;
    const int RANGE_SIZE = MAX_VALUE - MIN_VALUE + 1;

    int numbers[SIZE];
    int target;
    int count = 0;

    // Seed random number generator once before populating array
    srand(time(0));

    // Populate array with random integers from 1 through 150
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = (rand() % RANGE_SIZE) + MIN_VALUE;
    }

    // Ask user for an integer target value
    cout << "Enter an integer target value: ";
    cin >> target;

    // Count how many array elements are strictly less than target
    for (int i = 0; i < SIZE; i++) {
        if (numbers[i] < target) {
            count++;
        }
    }

    // Display array elements
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Display target and final count
    cout << "Target value: " << target << endl;
    cout << "Values less than target: " << count << endl;

    return 0;
}