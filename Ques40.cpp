
// 41. Write a program to print all Armstrong numbers under1000
#include <iostream>
#include <cmath>
using namespace std;

bool isArmstrong(int num) {
    if (num < 0) return false;  // Armstrong numbers are typically positive
    
    int originalNum = num;
    int sum = 0;
    int numDigits = 0;
    int temp = num;
    
    // Count number of digits
    while (temp != 0) {
        temp /= 10;
        numDigits++;
    }
    
    // Calculate sum of digits raised to the power of numDigits
    temp = num;
    while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, numDigits);
        temp /= 10;
    }
    
    return (sum == originalNum);
}

int main() {
    int number;
    
    cout << "Enter a number: ";
    cin >> number;
    
    if (isArmstrong(number)) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is not an Armstrong number." << endl;
    }
    
    // Print some Armstrong numbers for reference
    cout << "\nArmstrong numbers between 1 and 1000 for reference:" << endl;
    for (int i = 1; i <= 1000; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
    
    return 0;
}