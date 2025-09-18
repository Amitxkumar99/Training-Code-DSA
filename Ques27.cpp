// Write a program to calculate factorial of a number

#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1;  // Using long long to handle larger numbers
    
    cout << "Enter a non-negative integer: ";
    cin >> n;
    
    // Validate input
    if (n < 0) {
        cout << "Error! Factorial of a negative number doesn't exist." << endl;
        return 1;
    }
    
    // Calculate factorial
    for (int i = 1; i <= n; ++i) {
        factorial *= i;
    }
    
    cout << "Factorial of " << n << " = " << factorial << endl;
    
    // Alternative using recursion (commented out)
    /*
    #include <iostream>
    using namespace std;
    
    long long factorialRecursive(int n) {
        if (n > 1)
            return n * factorialRecursive(n - 1);
        else
            return 1;
    }
    
    int main() {
        // ... (same input validation as above)
        cout << "Factorial of " << n << " = " << factorialRecursive(n) << endl;
        return 0;
    }
    */
    
    return 0;
}