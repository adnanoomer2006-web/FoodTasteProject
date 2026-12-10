/*
 * File:    User.h
 * Project: HomeTasteSystem
 * Author:  Karim  (ID: ________)
 * Purpose: Abstract base class of the inheritance chain User -> Customer -> VipCustomer.
 */

#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>
using namespace std;

class User {
protected:
    int id;                  // unique ID given by the controller
    string name;
    string phone;
    static int totalUsers;   // number of User objects currently alive

public:
    User(int id, const string& name, const string& phone);
    User(const User& other);
    virtual ~User();         // virtual so delete through a base pointer is safe

    // Pure virtual functions make User abstract; subclasses give the behavior
    virtual int  calculatePoints(double amount) const = 0;
    virtual void recordOrder(double amount) = 0;
    virtual void display() const = 0;

    int           getId() const;
    const string& getName() const;
    const string& getPhone() const;

    static int getTotalUsers();
};

#endif
