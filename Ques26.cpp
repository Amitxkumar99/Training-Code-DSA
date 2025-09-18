// Write a program to calculate sum of cubes of first N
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
    
    // Calculate sum using formula: [n*(n+1)/2]²
    // This is the square of the sum of first n natural numbers
    sum = (long long)n * n * (n + 1) * (n + 1) / 4;
    
    cout << "Sum of cubes of first " << n << " natural numbers is: " << sum << endl;
    
    // Alternative method using a loop (uncomment to use)
    /*
    sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += i * i * i;  // 1³ + 2³ + 3³ + ... + n³
    }
    cout << "(Using loop) Sum is: " << sum << endl;
    */
    
    return 0;
}