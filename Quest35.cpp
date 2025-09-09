
// Write a program to calculate HCF of two numbers.
#include <iostream>
using namespace std;

// Function to calculate HCF using Euclidean algorithm
int calculateHCF(int a, int b) {
    // Ensure both numbers are positive
    a = abs(a);
    b = abs(b);
    
    // Special case: if one number is 0, return the other
    if (a == 0) return b;
    if (b == 0) return a;
    
    // Apply Euclidean algorithm
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num1, num2;
    
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    
    // Calculate HCF
    int hcf = calculateHCF(num1, num2);
    
    cout << "HCF of " << num1 << " and " << num2 << " is: " << hcf << endl;
    
    // Show LCM as well (HCF * LCM = num1 * num2)
    if (hcf != 0) {
        long long lcm = (long long)abs(num1) * abs(num2) / hcf;
        cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;
    }
    
    return 0;
}