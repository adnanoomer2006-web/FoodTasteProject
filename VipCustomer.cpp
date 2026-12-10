/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#include "VipCustomer.h"

VipCustomer::VipCustomer(int id, const string& name, const string& phone, double extraDiscount)
    : Customer(id, name, phone), extraDiscountPercent(extraDiscount) {}

VipCustomer::VipCustomer(const VipCustomer& other)
    : Customer(other), extraDiscountPercent(other.extraDiscountPercent) {}

VipCustomer::~VipCustomer() {}

// VIP earns double points: 2 points for every 10 EGP spent
int VipCustomer::calculatePoints(double amount) const {
    if (amount <= 0) return 0;
    return (int)(amount / 10.0) * 2;
}

void VipCustomer::display() const {
    cout << "[" << getType() << "] ID: " << id
         << " | Name: " << name
         << " | Phone: " << phone
         << " | Orders: " << ordersCount
         << " | Spent: " << totalSpent << " EGP"
         << " | Points: " << points
         << " | VIP Extra Discount: " << extraDiscountPercent << "%" << endl;
}

string VipCustomer::getType() const { return "VipCustomer"; }
double VipCustomer::getExtraDiscountPercent() const { return extraDiscountPercent; }
void VipCustomer::setExtraDiscountPercent(double discount) {
    if (discount >= 0.0 && discount <= 100.0)
        extraDiscountPercent = discount;
}
