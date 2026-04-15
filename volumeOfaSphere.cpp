#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius;
    cout << "Enter radius: "; // prompt user to enter radius of the sphere
    cin >> radius; // read radius from user input

    double volume = (4.0 / 3) * M_PI * pow(radius, 3); // calculate volume of the sphere using the formula V = (4/3) * π * r^3

    cout << "Volume: " << volume << endl;

    return 0;
}