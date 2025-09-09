// Write a program to input an ASCII code from the user and
// print its corresponding character.

#include <iostream>
using namespace std;

int main() {
    int asciiCode;
    
    cout << "Enter an ASCII code (0-127): ";
    cin >> asciiCode;
    
    // Validate the input
    if (asciiCode >= 0 && asciiCode <= 127) {
        char character = static_cast<char>(asciiCode);
        cout << "The character for ASCII code " << asciiCode 
             << " is: '" << character << "'" << endl;
    } else {
        cout << "Error: ASCII code must be between 0 and 127" << endl;
    }
    
    return 0;
}