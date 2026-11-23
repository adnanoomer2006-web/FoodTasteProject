/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/ 
#include <iostream>
#include <limits>
#include "HomeTasteSystem.h"
using namespace std;

void showMenu()
{
    cout << "\n===== HomeTaste Egypt =====\n";
    cout << "1. Register Customer\n";
    cout << "2. Register Chef\n";
    cout << "3. Place New Order\n";
    cout << "4. Deliver an Order\n";
    cout << "5. Cancel an Order\n";
    cout << "6. Compare Two orders\n";
    cout << "7. View Campaigns\n";
    cout << "8. View Chefs\n";
    cout << "9. View Orders\n";
    cout << "10. View All Customers\n";
    cout << "11. Exit\n";
    cout << "Choose: ";
}

int main()
{
    HomeTasteSystem system;
    int choice = 0;

    while (choice != 11)
    {
        showMenu();
        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
            cout << "Invalid input. Please enter a number.\n";
            continue;
        }
        cin.ignore(10000, '\n');

        switch (choice)
        {
        case 1: system.registerCustomer(); break;
        case 2: system.registerChef(); break;
        case 3: system.placeOrder(); break;
        case 4: system.deliverOrder(); break;
        case 5: system.cancelOrder(); break;
        case 6: system.compareOrders(); break;
        case 7: system.viewCampaigns(); break;
        case 8: system.viewChefs(); break;
        case 9: system.viewOrders(); break;
        case 10: system.displayAllCustomers(); break;
        case 11: cout << "Goodbye!\n"; break;
        default: cout << "Choose a number from 1 to 11.\n";
        }
    }
    return 0;
}


