// Develop a program that takes a month (as an integer from
//     1 to 12) and a year as input, then prints the number of days
//     in that month, considering leap years.

#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    // Leap year is divisible by 4, but not by 100 unless also by 400
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int getDaysInMonth(int month, int year) {
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28;
        default:
            return -1; // Invalid month
    }
}

int main() {
    int month, year;
    
    // Get input
    cout << "Enter month (1-12): ";
    cin >> month;
    
    // Validate month
    if (month < 1 || month > 12) {
        cout << "Invalid month! Please enter a number between 1 and 12." << endl;
        return 1;
    }
    
    cout << "Enter year: ";
    cin >> year;
    
    // Get and display number of days
    int days = getDaysInMonth(month, year);
    string monthName;
    
    // Get month name
    const char* months[] = {"January", "February", "March", "April", "May", "June",
                           "July", "August", "September", "October", "November", "December"};
    
    cout << "\n" << months[month - 1] << " " << year << " has " << days << " days." << endl;
    
    return 0;
}