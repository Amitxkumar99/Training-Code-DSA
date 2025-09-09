// Develop a program that takes four numbers as input and
// prints the largest among them.

#include <iostream>
using namespace std;

int findLargest(int a, int b, int c, int d) {
    int largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;
    if (d > largest) largest = d;
    return largest;
}

int main() {
    int num1, num2, num3, num4;
    
    cout << "Enter four numbers: ";
    cin >> num1 >> num2 >> num3 >> num4;
    
    int largest = findLargest(num1, num2, num3, num4);
    
    cout << "The largest number is: " << largest << endl;
    
    return 0;
}