// Write a program to print first N terms of Fibonacci series.

#include <iostream>
using namespace std;

void printFibonacci(int n) {
    if (n <= 0) return;
    
    long long first = 1, second = 1, next;
    
    // Handle first two terms
    if (n >= 1) cout << first;
    if (n >= 2) cout << ", " << second;
    
    // Generate subsequent terms
    for (int i = 3; i <= n; i++) {
        next = first + second;
        cout << ", " << next;
        first = second;
        second = next;
    }
    cout << endl;
}

int main() {
    int n;
    
    cout << "Enter the number of terms (N): ";
    cin >> n;
    
    // Validate input
    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }
    
    cout << "First " << n << " terms of Fibonacci series: ";
    printFibonacci(n);
    
    return 0;
}