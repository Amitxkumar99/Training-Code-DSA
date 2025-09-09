// Write a program to calculate sum of first N even natural
// numbers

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
    
    // Calculate sum using formula: n*(n + 1)
    // First N even numbers: 2, 4, 6, ..., 2N
    // Sum = 2 + 4 + 6 + ... + 2N = 2*(1 + 2 + 3 + ... + N) = 2*(N*(N+1)/2) = N*(N+1)
    sum = (long long)n * (n + 1);
    
    cout << "Sum of first " << n << " even natural numbers is: " << sum << endl;
    
    // Alternative method using a loop (uncomment to use)
    /*
    sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += 2 * i;  // 2*1 + 2*2 + 2*3 + ... + 2*n
    }
    cout << "(Using loop) Sum is: " << sum << endl;
    */
    
    return 0;
}