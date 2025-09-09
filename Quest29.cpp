// Write a program to check whether a given number is a
// Prime number or not

#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;  // 0 and 1 are not prime
    
    // Check from 2 to square root of n for efficiency
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;  // Found a divisor, not prime
        }
    }
    return true;  // No divisors found, it's prime
}

int main() {
    int number;
    
    cout << "Enter a positive integer: ";
    cin >> number;
    
    // Validate input
    if (number < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 1;
    }
    
    // Check and display result
    if (isPrime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }
    
    return 0;
}