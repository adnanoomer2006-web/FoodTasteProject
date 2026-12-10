/*
Team Members:
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/

#include "VipCustomer.h"

VipCustomer::VipCustomer(int id, const string& name, const string& phone)
    : Customer(id, name, phone), cashback(0.0) {}

VipCustomer::VipCustomer(const VipCustomer& other)
    : Customer(other), cashback(other.cashback) {}

// Upgrade: keeps ID, name, phone, points, orders and spending of the Customer.
// The new object is counted in totalUsers, so the controller must delete the
// old Customer after replacing it in the array.
VipCustomer::VipCustomer(const Customer& c)
    : Customer(c), cashback(0.0) {}

VipCustomer::~VipCustomer() {}

// VIP rate: 2 points for every full 10 EGP
int VipCustomer::calculatePoints(double amount) const {
    if (amount <= 0) return 0;
    return 2 * (int)(amount / 10.0);
}

// Base class updates spending, orders and points (using the VIP rate through
// the virtual call); here we only add the 2% cashback.
void VipCustomer::recordOrder(double amount) {
    if (amount <= 0) return;
    Customer::recordOrder(amount);
    cashback += amount * 0.02;
}

void VipCustomer::display() const {
    Customer::display();
    cout << "      Cashback balance: " << cashback << " EGP" << endl;
}

string VipCustomer::getType() const { return "VIP"; }
double VipCustomer::getCashback() const { return cashback; }
