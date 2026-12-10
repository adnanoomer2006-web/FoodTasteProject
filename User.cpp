/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#include "User.h"

User::User(int id, const string& name, const string& phone)
    : id(id), name(name), phone(phone) {}

User::User(const User& other)
    : id(other.id), name(other.name), phone(other.phone) {}

User::~User() {}

int User::getId() const { return id; }
string User::getName() const { return name; }
string User::getPhone() const { return phone; }

void User::setName(const string& n) { name = n; }
void User::setPhone(const string& p) { phone = p; }

ostream& operator<<(ostream& os, const User& u) {
    os << "[" << u.getType() << "] ID: " << u.id
       << " | Name: " << u.name
       << " | Phone: " << u.phone;
    return os;
}
