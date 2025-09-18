#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

bool isArmstrong(int num) {
    if (num < 0) return false;  // Armstrong numbers are typically positive
    
    int originalNum = num;
    int sum = 0;
    int numDigits = 0;
    int temp = num;
    
    // Count number of digits
    while (temp != 0) {
        temp /= 10;
        numDigits++;
    }
    
    // Calculate sum of digits raised to the power of numDigits
    temp = num;
    while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, numDigits);
        temp /= 10;
    }
    
    return (sum == originalNum);
}

int main() {
    const int UPPER_LIMIT = 1000;
    
    cout << "All Armstrong numbers under " << UPPER_LIMIT << " are:" << endl;
    
    int count = 0;
    for (int i = 1; i < UPPER_LIMIT; i++) {
        if (isArmstrong(i)) {
            cout << setw(4) << i;  // Formatting for better display
            count++;
            if (count % 5 == 0) {  // Print 5 numbers per line
                cout << endl;
            } else {
                cout << " ";
            }
        }
    }
    
    cout << "\n\nTotal Armstrong numbers under " << UPPER_LIMIT << ": " << count << endl;
    
    return 0;
}