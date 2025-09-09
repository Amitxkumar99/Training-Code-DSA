// Write a program to calculate volume of a cuboid.

#include <iostream>
using namespace std;

int main() {
    float length, width, height, volume;
    
    cout << "Enter length of the cuboid: ";
    cin >> length;
    
    cout << "Enter width of the cuboid: ";
    cin >> width;
    
    cout << "Enter height of the cuboid: ";
    cin >> height;
    
    // Calculate volume of cuboid
    volume = length * width * height;
    
    cout << "\nVolume of the cuboid = " << volume << " cubic units" << endl;
    
    return 0;
}