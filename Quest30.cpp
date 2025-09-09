// Write a program to calculate LCM of two numbers

#include <iostream>
using namespace std;

// Function to calculate GCD using Euclidean algorithm
int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to calculate LCM using GCD
int findLCM(int a, int b) {
    // LCM(a, b) = (a * b) / GCD(a, b)
    return (a / findGCD(a, b)) * b;  // Rearranged to avoid potential overflow
}

int main() {
    int num1, num2;
    
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;
    
    // Validate input
    if (num1 <= 0 || num2 <= 0) {
        cout << "Please enter positive integers only." << endl;
        return 1;
    }
    
    int lcm = findLCM(num1, num2);
    
    cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;
    
    return 0;
}