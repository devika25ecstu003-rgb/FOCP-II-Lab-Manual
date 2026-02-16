#include <iostream>
using namespace std;
int main() {
    int quantity;
    double pricePerItem, totalCost;
    cout << "Enter number of items: ";
    cin >> quantity;
    cout << "Enter price per item: ";
    cin >> pricePerItem;
    totalCost = quantity * pricePerItem;
    if (quantity > 1000) {
        totalCost = totalCost - (0.10 * totalCost); 
    }
    cout << "Total expenses: " << totalCost << endl;
    return 0;
}