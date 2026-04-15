#include <iostream>
using namespace std;

int main() {
    int days; // initialize variable to store number of days
    cout << "Enter number of days: ";
    cin >> days; // read number of days from user input

    int seconds = days * 24 * 60 * 60; // convert days to seconds (1 day = 24 hours, 1 hour = 60 minutes, 1 minute = 60 seconds)

    cout << "Seconds: " << seconds << endl;

    return 0;
}