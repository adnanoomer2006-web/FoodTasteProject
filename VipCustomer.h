/*
Team Members:
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/

#ifndef VIPCUSTOMER_H
#define VIPCUSTOMER_H

#include "Customer.h"

class VipCustomer : public Customer {
private:
    double cashback;   // accumulated cashback in EGP

public:
    VipCustomer(int id, const string& name, const string& phone);
    VipCustomer(const VipCustomer& other);
    VipCustomer(const Customer& c);   // converting constructor: upgrades a Customer
    virtual ~VipCustomer();

    virtual int  calculatePoints(double amount) const;   // 2 points per 10 EGP
    virtual void recordOrder(double amount);             // also adds 2% cashback
    virtual void display() const;
    virtual string getType() const;

    double getCashback() const;
};

#endif
