/*
 * File:    User.cpp
 * Project: HomeTasteSystem
 * Author:  Karim  (ID: ________)
 * Purpose: Implementation of User: construction, destruction and the live-user counter.
 */

#include "User.h"

int User::totalUsers = 0;

// Every constructor increments the counter and the destructor decrements it,
// so totalUsers always equals the number of live users.
User::User(int id, const string& name, const string& phone)
    : id(id), name(name), phone(phone) {
    totalUsers++;
}

// Copy constructor: also counts, because the copy is a new live object
// (the controller deletes the original when it upgrades a customer).
User::User(const User& other)
    : id(other.id), name(other.name), phone(other.phone) {
    totalUsers++;
}

User::~User() {
    totalUsers--;
}

int User::getId() const { return id; }
const string& User::getName() const { return name; }
const string& User::getPhone() const { return phone; }
int User::getTotalUsers() { return totalUsers; }
