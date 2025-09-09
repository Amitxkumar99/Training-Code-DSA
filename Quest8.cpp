#include <iostream>
using namespace std;

int main() {
    char ch;
    
    cout << "Enter a character: ";
    cin >> ch;
    
    // Display the ASCII value using type casting
    cout << "The ASCII code of '" << ch << "' is: " << int(ch) << endl;
    
    return 0;
}

