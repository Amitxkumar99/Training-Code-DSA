// Create a program that takes the lengths of three sides of a
// triangle as input and determines whether the triangle is
// equilateral, isosceles, or scalene.

#include <iostream>
using namespace std;

int main() {
    float side1, side2, side3;
    
    cout << "Enter the lengths of three sides of a triangle:\n";
    cout << "Side 1: ";
    cin >> side1;
    cout << "Side 2: ";
    cin >> side2;
    cout << "Side 3: ";
    cin >> side3;
    
    // Check if the sides can form a valid triangle
    if (side1 + side2 > side3 && 
        side2 + side3 > side1 && 
        side1 + side3 > side2) {
        
        cout << "The triangle is ";
        
        if (side1 == side2 && side2 == side3) {
            cout << "equilateral (all sides equal)";
        } 
        else if (side1 == side2 || side2 == side3 || side1 == side3) {
            cout << "isosceles (two sides equal)";
        } 
        else {
            cout << "scalene (all sides different)";
        }
    } 
    else {
        cout << "These sides do not form a valid triangle!";
        cout << "\nThe sum of any two sides must be greater than the third side.";
    }
    
    cout << endl;
    return 0;
}