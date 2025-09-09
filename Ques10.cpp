// Write a program to convert time from 24-hour format to 12-hour format.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string time;
    cout << "Enter time in HH:MM format: ";
    getline(cin, time);
    
    // Extract hours and minutes
    string hourStr = time.substr(0, 2);
    string minuteStr = time.substr(3, 2);
    
    // Convert to integers
    int hours = stoi(hourStr);
    int minutes = stoi(minuteStr);
    
    // Convert to 12-hour format
    string period = (hours < 12) ? "AM" : "PM";
    if (hours == 0) {
        hours = 12;  // Midnight (00:00) is 12 AM
    } else if (hours > 12) {
        hours -= 12;
    }
    
    // Display the converted time
    cout << "Time in 12-hour format: ";
    cout << (hours < 10 ? "0" : "") << hours << ":" 
         << (minutes < 10 ? "0" : "") << minutes << " " << period << endl;
    
    // Also show 24-hour format for reference
    cout << "Time in 24-hour format: " << time << endl;
    
    return 0;
}
