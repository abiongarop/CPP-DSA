#include <iostream>
using namespace std;

int main() {
    double x = 0; // initialize variable x 
    double y = 20; // initialize variable y

    do {
        y = y - 4; // decrement y by 4
        x = x + (2 / y); // update x by adding 2 divided by y
    } while (y <= 6); // until y is less than 6

    cout << "x = " << x << endl;

    return 0;
}