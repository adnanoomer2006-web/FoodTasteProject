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
    double extraDiscountPercent;

public:
    VipCustomer(int id, const string& name, const string& phone, double extraDiscount = 10.0);
    VipCustomer(const VipCustomer& other);
    virtual ~VipCustomer();

    int calculatePoints(double amount) const override; // 2 points per 10 EGP (double points)
    void display() const override;
    string getType() const override;

    double getExtraDiscountPercent() const;
    void setExtraDiscountPercent(double discount);
};

#endif
