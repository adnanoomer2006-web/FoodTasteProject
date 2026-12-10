/*
Team Members:
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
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
