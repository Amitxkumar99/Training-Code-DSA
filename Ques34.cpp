// Write a program to check whether a given number is there in the Fibonacci series or not.

#include <iostream>
#include <cmath>
using namespace std;

bool isPerfectSquare(int x) {
    int s = sqrt(x);
    return (s * s == x);
}

bool isFibonacci(int num) {
    if (num < 0) return false;
    
    // A number is Fibonacci if and only if one or both of
    // (5*n^2 + 4) or (5*n^2 - 4) is a perfect square
    return isPerfectSquare(5 * num * num + 4) || 
           isPerfectSquare(5 * num * num - 4);
}

int main() {
    int number;
    
    cout << "Enter a number to check: ";
    cin >> number;
    
    if (isFibonacci(number)) {
        cout << number << " is a Fibonacci number." << endl;
    } else {
        cout << number << " is not a Fibonacci number." << endl;
    }
    
    // Optional: Show nearby Fibonacci numbers
    if (!isFibonacci(number) && number > 0) {
        cout << "\nNearby Fibonacci numbers: ";
        int a = 0, b = 1, c;
        bool found = false;
        
        while (!found) {
            c = a + b;
            a = b;
            b = c;
            
            if (b > number * 2) {  // Stop after going sufficiently far
                cout << a << " and " << b << endl;
                found = true;
            } else if (b > number) {
                cout << a << " and " << b;
                found = true;
            }
        }
        cout << endl;
    }
    
    return 0;
}