

// Write a program to find next Prime number of a given number.#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    
    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int findNextPrime(int num) {
    // If the input is less than 2, the next prime is 2
    if (num < 2) return 2;
    
    // Start checking from the next number
    int nextNum = num + 1;
    
    // Special case: if input is 2, the next prime is 3
    if (num == 2) return 3;
    
    // For even numbers greater than 2, start from next odd number
    if (nextNum % 2 == 0) {
        nextNum++;
    }
    
    // Find the next prime number
    while (true) {
        if (isPrime(nextNum)) {
            return nextNum;
        }
        nextNum += 2;  // Check only odd numbers
    }
}

int main() {
    int num;
    
    cout << "Enter a number: ";
    cin >> num;
    
    int nextPrime = findNextPrime(num);
    
    cout << "The next prime number after " << num << " is: " << nextPrime << endl;
    
    return 0;
}