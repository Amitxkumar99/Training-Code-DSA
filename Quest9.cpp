#include <iostream>
#include <string>
using namespace std;

int main() {
    string date;
    cout << "Enter date (DD/MM/YYYY): ";
    getline(cin, date);
    
    // Extract day, month, and year from the input string
    string day = date.substr(0, 2);
    string month = date.substr(3, 2);
    string year = date.substr(6, 4);
    
    // Display in the required format
    cout << "Day - " << day << ", Month - " << month << ", Year - " << year << endl;
    
    return 0;
}