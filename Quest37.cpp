// Write a program to print all Prime numbers under 100.
#include <iostream>
#include <vector>
using namespace std;

// Function to generate all prime numbers up to n using Sieve of Eratosthenes
vector<int> generatePrimes(int n) {
    vector<bool> isPrime(n + 1, true);
    vector<int> primes;
    
    // 0 and 1 are not primes
    isPrime[0] = isPrime[1] = false;
    
    for (int p = 2; p * p <= n; p++) {
        // If isPrime[p] is not changed, then it is a prime
        if (isPrime[p]) {
            // Update all multiples of p
            for (int i = p * p; i <= n; i += p) {
                isPrime[i] = false;
            }
        }
    }
    
    // Collect all prime numbers
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
    
    return primes;
}

int main() {
    const int UPPER_LIMIT = 100;
    
    cout << "Prime numbers under " << UPPER_LIMIT << " are:" << endl;
    
    vector<int> primes = generatePrimes(UPPER_LIMIT - 1);  // Get primes < 100
    
    // Print primes in a formatted way (10 numbers per line)
    int count = 0;
    for (int prime : primes) {
        cout << prime << "\t";
        count++;
        if (count % 10 == 0) {
            cout << endl;
        }
    }
    
    cout << "\n\nTotal prime numbers under " << UPPER_LIMIT << ": " << primes.size() << endl;
    
    return 0;
}