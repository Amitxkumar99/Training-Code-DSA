// Write a program to check whether two given numbersare co-prime numbers or not.
#include <iostream>
using namespace std;

// Function to calculate HCF using Euclidean algorithm
int calculateHCF(int a, int b) {
    // Ensure both numbers are positive
    a = abs(a);
    b = abs(b);
    
    // Apply Euclidean algorithm
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

bool areCoPrime(int a, int b) {
    // Two numbers are co-prime if their HCF is 1
    return calculateHCF(a, b) == 1;
}

int main() {
    int num1, num2;
    
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    
    if (areCoPrime(num1, num2)) {
        cout << num1 << " and " << num2 << " are co-prime numbers." << endl;
    } else {
        cout << num1 << " and " << num2 << " are not co-prime numbers." << endl;
        cout << "Their HCF is: " << calculateHCF(num1, num2) << endl;
    }
    
    return 0;
}