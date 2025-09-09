// Write a program to calculate circumference of a circle.

#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;
    double radius;
    
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    
    double circumference = 2 * PI * radius;
    cout << "The circumference of the circle is: " << circumference << endl;
    
    return 0;
}