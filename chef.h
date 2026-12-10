/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#ifndef CHEF_H
#define CHEF_H

#include <iostream>
#include <string>
#include "Enums.h"
using namespace std;

class Order; // Forward declaration to prevent circular dependency

class Chef {
private:
    int chefId;
    string name;
    FoodCategory specialty;
    int completedOrders;
    double cumulativeRating;
    double totalEarningsEGP;
    Order** orderBook;
    int orderCount;
    int orderCapacity;

public:
    // Constructors & Big Three
    Chef();
    Chef(int chefId, const string& name, FoodCategory specialty);
    Chef(const Chef& other);
    Chef& operator=(const Chef& other);
    ~Chef();

    // Order book management
    bool addOrder(Order* o);
    bool removeOrder(Order* o);
    Chef& operator+=(Order* o);
    Chef& operator-=(Order* o);

    // Business logic
    void recordDelivery(double netAmount, double rating);
    double getAverageRating() const;
    void displayChef() const;

    // Getters
    int getChefId() const;
    string getName() const;
    FoodCategory getSpecialty() const;
    int getCompletedOrders() const;
    double getCumulativeRating() const;
    double getTotalEarningsEGP() const;
    int getOrderCount() const;
    int getOrderCapacity() const;

    // Output stream operator
    friend ostream& operator<<(ostream& os, const Chef& c);
};

#endif