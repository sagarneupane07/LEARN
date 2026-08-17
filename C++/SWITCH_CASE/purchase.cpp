#include <iostream>
using namespace std;

int main() {
    int choice;
    double balance = 1000.0; 
    double price = 0.0;

    cout << "Your Current Balance: NPR " << balance << "\n";
    cout << "-----------------------------------\n";
    cout << "Select a product to purchase:\n";
    cout << "1. Product 1 (NPR 150)\n";
    cout << "2. Product 2 (NPR 300)\n";
    cout << "3. Product 3 (NPR 500)\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            price = 150.0;
            cout << "\nYou selected Product 1.\n";
            cout << "Price: NPR " << price << "\n";
            break;
            
        case 2:
            price = 300.0;
            cout << "\nYou selected Product 2.\n";
            cout << "Price: NPR " << price << "\n";
            break;

        case 3:
            price = 500.0;
            cout << "\nYou selected Product 3.\n";
            cout << "Price: NPR " << price << "\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
            return 0;
    }

    if (balance >= price) {
        balance -= price;
        cout << "Purchase successful!\n";
        cout << "Remaining Balance: NPR " << balance << "\n";
    } else {
        cout << "Insufficient balance to purchase this product.\n";
    }

    return 0;
}