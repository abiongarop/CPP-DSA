#include <iostream>
using namespace std;

void checkChar(char c) { // function to check if the character is uppercase or lowercase
    if (c >= 'A' && c <= 'Z') // check if the character is an uppercase letter 
        cout << "Uppercase" << endl;
    else if (c >= 'a' && c <= 'z') // check if the character is a lowercase letter
        cout << "Lowercase" << endl;
    
}

int main() {
    char c;
    cout << "Enter a character: ";
    cin >> c;

    checkChar(c);

    return 0;
}