/*
 * File:    Customer.cpp
 * Project: HomeTasteSystem
 * Author:  Karim  (ID: ________)
 * Purpose: Implementation of Customer: points, order recording and display.
 */

#include "Customer.h"

Customer::Customer(int id, const string& name, const string& phone)
    : User(id, name, phone), points(0), ordersCount(0), totalSpent(0.0) {}

Customer::Customer(const Customer& other)
    : User(other), points(other.points), ordersCount(other.ordersCount),
      totalSpent(other.totalSpent) {}

Customer::~Customer() {}

// 1 point for every full 10 EGP (integer division drops the remainder)
int Customer::calculatePoints(double amount) const {
    if (amount <= 0) return 0;
    return (int)(amount / 10.0);
}

// Called once per delivered order by the controller.
// calculatePoints is virtual, so a VipCustomer gets its own rate here.
void Customer::recordOrder(double amount) {
    if (amount <= 0) return;
    totalSpent += amount;
    ordersCount++;
    points += calculatePoints(amount);
}

void Customer::display() const {
    cout << "[" << getType() << "] ID: " << id
         << " | Name: " << name
         << " | Phone: " << phone
         << " | Orders: " << ordersCount
         << " | Spent: " << totalSpent << " EGP"
         << " | Points: " << points << endl;
}

string Customer::getType() const { return "Customer"; }
int    Customer::getPoints() const { return points; }
int    Customer::getOrdersCount() const { return ordersCount; }
double Customer::getTotalSpent() const { return totalSpent; }
