// Create a program that takes a person's age as input and
// classifies them into different age groups (e.g., child,
// teenager, adult, senior).

#include <iostream>
using namespace std;

int main() {
    int age;
    
    cout << "Enter your age: ";
    cin >> age;
    
    cout << "You are a ";
    
    if (age < 0) {
        cout << "invalid age! Age cannot be negative." << endl;
    } else if (age <= 12) {
        cout << "child." << endl;
    } else if (age <= 19) {
        cout << "teenager." << endl;
    } else if (age <= 64) {
        cout << "adult." << endl;
    } else {
        cout << "senior." << endl;
    }
    
    return 0;
}