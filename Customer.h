/*
 * File:    Customer.h
 * Project: HomeTasteSystem
 * Author:  Karim  (ID: ________)
 * Purpose: Regular customer (level 2). Earns 1 loyalty point per 10 EGP spent.
 */

#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "User.h"

class Customer : public User {
protected:
    int    points;        // loyalty points collected
    int    ordersCount;   // delivered orders recorded
    double totalSpent;    // total EGP spent

public:
    Customer(int id, const string& name, const string& phone);
    Customer(const Customer& other);
    virtual ~Customer();

    virtual int  calculatePoints(double amount) const;   // 1 point per 10 EGP
    virtual void recordOrder(double amount);
    virtual void display() const;

    // Tier name used by display(); VipCustomer overrides it
    virtual string getType() const;

    int    getPoints() const;
    int    getOrdersCount() const;
    double getTotalSpent() const;
};

#endif
