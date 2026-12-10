/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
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
