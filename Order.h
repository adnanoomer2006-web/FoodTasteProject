/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#ifndef ORDER_H
#define ORDER_H

#include <iostream>
#include <string>
#include "Enums.h"
#include "DeliveryDetails.h"
#include "Campaign.h"
using namespace std;

class Customer;
class Chef;

class Order {
private:
    int orderId;
    Customer* customer;
    Chef* chef;
    Campaign* campaign;
    DeliveryDetails details;
    FoodCategory foodCategory;
    double orderValueEGP;
    double discountPercent;
    double customerRating;
    OrderStatus status;
    static int totalOrders;

public:
    Order();
    Order(int id, Customer* cust, Chef* ch, Campaign* camp,
          DeliveryDetails det, FoodCategory cat, double val, double disc);

    int getOrderId() const;
    Customer* getCustomer() const;
    Chef* getChef() const;
    Campaign* getCampaign() const;
    DeliveryDetails getDetails() const;
    FoodCategory getFoodCategory() const;
    double getOrderValueEGP() const;
    double getDiscountPercent() const;
    double getCustomerRating() const;
    OrderStatus getStatus() const;

    double calculateDiscountAmount() const;
    double calculateFinalValue() const;
    void markDelivered(double rating, double deliveryTimeMin);
    void cancel();

    bool operator==(const Order& other) const;
    bool operator>(const Order& other) const;
    friend ostream& operator<<(ostream& os, const Order& o);
    static int getTotalOrders();
};

#endif



