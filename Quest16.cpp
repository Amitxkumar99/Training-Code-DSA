// Develop a program that converts a temperature from
// Fahrenheit to Celsius or vice versa based on user input. The
// user should specify the type of conversion.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char choice;
    double temperature, convertedTemp;
    
    cout << "Temperature Conversion Program" << endl;
    cout << "-----------------------------" << endl;
    cout << "1. Fahrenheit to Celsius" << endl;
    cout << "2. Celsius to Fahrenheit" << endl;
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;
    
    cout << fixed << setprecision(2);
    
    if (choice == '1') {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temperature;
        convertedTemp = (temperature - 32) * 5 / 9;
        cout << temperature << "°F = " << convertedTemp << "°C" << endl;
    } 
    else if (choice == '2') {
        cout << "Enter temperature in Celsius: ";
        cin >> temperature;
        convertedTemp = (temperature * 9 / 5) + 32;
        cout << temperature << "°C = " << convertedTemp << "°F" << endl;
    }
    else {
        cout << "Invalid choice! Please enter 1 or 2." << endl;
    }
    
    return 0;
}