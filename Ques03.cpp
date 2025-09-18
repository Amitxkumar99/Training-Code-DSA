// Write a program to calculate simple interest.

#include <iostream>
using namespace std;

int main() {
    float principal, rate, time, simple_interest;
    
    cout << "Enter principal amount: ";
    cin >> principal;
    
    cout << "Enter rate of interest (per year): ";
    cin >> rate;
    
    cout << "Enter time (in years): ";
    cin >> time;
    
    // Calculate simple interest
    simple_interest = (principal * rate * time) / 100;
    
    cout << "\nSimple Interest = " << simple_interest << endl;
    cout << "Total Amount = " << (principal + simple_interest) << endl;
    
    return 0;
}