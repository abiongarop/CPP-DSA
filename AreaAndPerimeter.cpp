#include <iostream>
using namespace std;

double area(double side) {
    return side * side; // area of the square: A = s*s
    
}

double perimeter(double side) { 
    return side * 4; // perimeter of the square: P = s*4
}

int main() {
    double side; // variable to store the side  of the square
    cout << "Enter side length: ";
    cin >> side; // read side length from user input

    cout << "Area: " << area(side) << endl; // output the area of the square
    cout << "Perimeter: " << perimeter(side) << endl; // output the perimeter of the square

    return 0;
}