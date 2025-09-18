
// Write a program to reverse a given number
#include <iostream>
using namespace std;

int reverseNumber(int num) {
    int reversed = 0;
    bool isNegative = false;
    
    // Handle negative numbers
    if (num < 0) {
        isNegative = true;
        num = -num;
    }
    
    // Reverse the digits
    while (num > 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    
    return isNegative ? -reversed : reversed;
}

int main() {
    int number;
    
    cout << "Enter a number: ";
    cin >> number;
    
    int reversed = reverseNumber(number);
    
    cout << "Original number: " << number << endl;
    cout << "Reversed number: " << reversed << endl;
    
    return 0;
}