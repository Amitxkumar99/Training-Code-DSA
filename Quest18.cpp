// Write a program that takes three numbers as input and
// finds the middle (second largest) number.

#include <iostream>
using namespace std;

int findMiddle(int a, int b, int c) {
    if ((a >= b && a <= c) || (a >= c && a <= b)) {
        return a;
    } else if ((b >= a && b <= c) || (b >= c && b <= a)) {
        return b;
    } else {
        return c;
    }
}

int main() {
    int num1, num2, num3;
    
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    
    int middle = findMiddle(num1, num2, num3);
    
    cout << "The middle number is: " << middle << endl;
    
    return 0;
}