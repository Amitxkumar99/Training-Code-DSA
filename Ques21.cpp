// Create a program that takes a number (1-7) as input and
// prints the corresponding day of the week.

#include <iostream>
using namespace std;

int main() {
    int dayNumber;
    
    cout << "Enter a number (1-7): ";
    cin >> dayNumber;
    
    // Array of day names (index 0 is unused)
    const char* days[] = {
        "", // Index 0 unused
        "Monday", "Tuesday", "Wednesday", 
        "Thursday", "Friday", "Saturday", "Sunday"
    };
    
    // Validate input and display result
    if (dayNumber >= 1 && dayNumber <= 7) {
        cout << "Day of the week: " << days[dayNumber] << endl;
    } else {
        cout << "Invalid input! Please enter a number between 1 and 7." << endl;
    }
    
    return 0;
}