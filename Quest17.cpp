// Write a program that takes a start year and an end year
// from the user and prints all the leap years in that range.

#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    // A year is a leap year if it's divisible by 4,
    // but not by 100, unless it's also divisible by 400
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return true;
    }
    return false;
}

int main() {
    int startYear, endYear;
    
    cout << "Enter start year: ";
    cin >> startYear;
    
    cout << "Enter end year: ";
    cin >> endYear;
    
    // Swap years if start year is greater than end year
    if (startYear > endYear) {
        int temp = startYear;
        startYear = endYear;
        endYear = temp;
    }
    
    cout << "\nLeap years between " << startYear << " and " << endYear << " are:\n";
    
    bool foundLeapYear = false;
    for (int year = startYear; year <= endYear; year++) {
        if (isLeapYear(year)) {
            cout << year << endl;
            foundLeapYear = true;
        }
    }
    
    if (!foundLeapYear) {
        cout << "No leap years found in the given range." << endl;
    }
    
    return 0;
}