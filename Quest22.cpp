// Write a program to calculate sum of first N natural numbers

#include <iostream>
using namespace std;

int main() {
    int n;
    long long sum = 0; // Using long long to handle larger numbers
    
    cout << "Enter a positive integer (N): ";
    cin >> n;
    
    // Validate input
    if (n < 0) {
        cout << "Please enter a non-negative number." << endl;
        return 1;
    }
    
    // Calculate sum using formula: n*(n+1)/2
    // This is more efficient than a loop for large n
    sum = (long long)n * (n + 1) / 2;
    
    cout << "Sum of first " << n << " natural numbers is: " << sum << endl;
    
    // Alternative method using a loop (uncomment to use)
    /*
    sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i;
    }
    cout << "(Using loop) Sum is: " << sum << endl;
    */
    
    return 0;
}