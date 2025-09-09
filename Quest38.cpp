// Write a program to print all Prime numbers between two given numbers.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

// Function to find all primes between start and end (inclusive)
vector<int> findPrimesInRange(int start, int end) {
    vector<int> primes;
    // Ensure start is at least 2
    start = max(2, start);
    
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            primes.push_back(i);
        }
    }
    return primes;
}

int main() {
    int start, end;
    
    cout << "Enter the range (two numbers, space separated): ";
    cin >> start >> end;
    
    // Ensure start is smaller than end
    if (start > end) {
        swap(start, end);
    }
    
    cout << "\nPrime numbers between " << start << " and " << end << " are:" << endl;
    
    vector<int> primes = findPrimesInRange(start, end);
    
    // Print primes in a formatted way (10 numbers per line)
    int count = 0;
    for (int prime : primes) {
        cout << prime << "\t";
        count++;
        if (count % 10 == 0) {
            cout << endl;
        }
    }
    
    cout << "\n\nTotal prime numbers in range: " << primes.size() << endl;
    
    return 0;
}