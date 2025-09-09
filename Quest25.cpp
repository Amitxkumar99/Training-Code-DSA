// Write a program to calculate sum of squares of first N
// natural numbers

#include <iostream>
using namespace std;

int main() {
    int n;
    long long sum = 0;
    
    cout << "Enter the value of N: ";
    cin >> n;
    
    // Validate input
    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }
    
    // Calculate sum using formula: n*(n+1)*(2n+1)/6
    sum = (long long)n * (n + 1) * (2 * n + 1) / 6;
    
    cout << "Sum of squares of first " << n << " natural numbers is: " << sum << endl;
    
    // Alternative method using a loop (uncomment to use)
    /*
    sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i * i;  // 1² + 2² + 3² + ... + n²
    }
    cout << "(Using loop) Sum is: " << sum << endl;
    */
    
    return 0;
}