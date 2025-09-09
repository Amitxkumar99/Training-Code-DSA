// Write a program to ask user about the cost price and selling
// price banana per dozen. Calculate the profit or loss earned
// upon selling 25 bananas.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float costPricePerDozen, sellingPricePerDozen;
    int bananas = 25;
    
    cout << "Enter cost price per dozen: ";
    cin >> costPricePerDozen;
    
    cout << "Enter selling price per dozen: ";
    cin >> sellingPricePerDozen;
    
    // Calculate cost price and selling price per banana
    float costPricePerBanana = costPricePerDozen / 12;
    float sellingPricePerBanana = sellingPricePerDozen / 12;
    
    // Calculate total cost and selling price for 25 bananas
    float totalCost = costPricePerBanana * bananas;
    float totalSelling = sellingPricePerBanana * bananas;
    float profitOrLoss = totalSelling - totalCost;
    
    // Set precision to 2 decimal places
    cout << fixed << setprecision(2);
    
    cout << "\nFor " << bananas << " bananas:" << endl;
    cout << "Total Cost Price: $" << totalCost << endl;
    cout << "Total Selling Price: $" << totalSelling << endl;
    
    if (profitOrLoss > 0) {
        cout << "Profit: $" << profitOrLoss << endl;
    } else if (profitOrLoss < 0) {
        cout << "Loss: $" << -profitOrLoss << endl;
    } else {
        cout << "No profit, no loss" << endl;
    }
    
    return 0;
}