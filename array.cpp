#include <iostream>
using namespace std;

int main() {
    int arr[5]; // declare an array of size 5 
    int sum = 0; // stores the sum of the array elements

    for (int i = 0; i < 5; i++) { // loop to read 5 values into the array and calculate their sum
        cout << "Enter value " << i + 1 << ": "; // prompt user to enter value for the array
        cin >> arr[i]; // read value into the array
        sum += arr[i]; // add the current array element to the sum
    }

    double average = sum / 5.0; // calculates the average 

    cout << "Average: " << average << endl;

    return 0;
}