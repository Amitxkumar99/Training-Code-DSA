
// Write a program to find the Nth term of the Fibonacci series.
#include <iostream>
using namespace std;

// Function to find nth Fibonacci number
long long fibonacci(int n) {
    if (n <= 0) return -1;  // Invalid input
    if (n == 1 || n == 2) return 1;  // First two Fibonacci numbers are 1
    
    long long a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    
    cout << "Enter the value of N (Nth term to find): ";
    cin >> n;
    
    // Validate input
    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }
    
    long long result = fibonacci(n);
    
    if (result == -1) {
        cout << "Invalid input!" << endl;
    } else {
        cout << "The " << n;
        // Handle 1st, 2nd, 3rd, etc.
        if (n % 10 == 1 && n % 100 != 11)
            cout << "st";
        else if (n % 10 == 2 && n % 100 != 12)
            cout << "nd";
        else if (n % 10 == 3 && n % 100 != 13)
            cout << "rd";
        else
            cout << "th";
            
        cout << " Fibonacci number is: " << result << endl;
    }
    
    return 0;
}