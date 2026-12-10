/*
 * File:    VipCustomer.h
 * Project: HomeTasteSystem
 * Author:  Karim  (ID: ________)
 * Purpose: VIP customer (level 3). 2 points per 10 EGP plus 2% cashback.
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
