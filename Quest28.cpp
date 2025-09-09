// Write a program to count digits in a given number

#include <iostream>
#include <string>
#include <cmath>  // For log10 function
using namespace std;

int main() {
    long long number;
    int digitCount = 0;
    
    cout << "Enter a number: ";
    cin >> number;
    
    // Handle the case when number is 0
    if (number == 0) {
        digitCount = 1;
    } 
    else {
        // Convert negative numbers to positive
        number = abs(number);
        
        // Method 1: Using string conversion
        string numStr = to_string(number);
        digitCount = numStr.length();
        
        /*
        // Method 2: Using log10 (uncomment to use)
        if (number > 0) {
            digitCount = (int)log10((double)number) + 1;
        }
        */
        
        /*
        // Method 3: Using loop (uncomment to use)
        digitCount = 0;
        while (number != 0) {
            number /= 10;
            digitCount++;
        }
        */
    }
    
    cout << "Number of digits: " << digitCount << endl;
    return 0;
}