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

#include <iostream>
#include <string>
using namespace std;

class User {
protected:
    int id;
    string name;
    string phone;

public:
    User(int id = 0, const string& name = "", const string& phone = "");
    User(const User& other);
    virtual ~User();

    int getId() const;
    string getName() const;
    string getPhone() const;

    void setName(const string& name);
    void setPhone(const string& phone);

    virtual void display() const = 0;
    virtual string getType() const = 0;

    friend ostream& operator<<(ostream& os, const User& u);
};

#endif
