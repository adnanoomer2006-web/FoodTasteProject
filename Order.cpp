/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#include "Order.h"
#include "Customer.h"
#include "Chef.h"

int Order::totalOrders = 0;

Order::Order()
    : orderId(0), customer(nullptr), chef(nullptr), campaign(nullptr),
      details(), foodCategory(FoodCategory::KOSHARI), orderValueEGP(0.0),
      discountPercent(0.0), customerRating(0.0), status(OrderStatus::PENDING) {
    totalOrders++;
}

Order::Order(int id, Customer* cust, Chef* ch, Campaign* camp,
             DeliveryDetails det, FoodCategory cat, double val, double disc)
    : orderId(id), customer(cust), chef(ch), campaign(camp),
      details(det), foodCategory(cat), orderValueEGP(val),
      discountPercent(disc), customerRating(0.0), status(OrderStatus::PENDING) {
    totalOrders++;
}

int Order::getOrderId() const { return orderId; }
Customer* Order::getCustomer() const { return customer; }
Chef* Order::getChef() const { return chef; }
Campaign* Order::getCampaign() const { return campaign; }
DeliveryDetails Order::getDetails() const { return details; }
FoodCategory Order::getFoodCategory() const { return foodCategory; }
double Order::getOrderValueEGP() const { return orderValueEGP; }
double Order::getDiscountPercent() const { return discountPercent; }
double Order::getCustomerRating() const { return customerRating; }
OrderStatus Order::getStatus() const { return status; }

double Order::calculateDiscountAmount() const {
    return orderValueEGP * (discountPercent / 100.0);
}

double Order::calculateFinalValue() const {
    return orderValueEGP - calculateDiscountAmount();
}

void Order::markDelivered(double rating, double deliveryTimeMin) {
    customerRating = rating;
    details.setDeliveryTimeMin(deliveryTimeMin);
    status = OrderStatus::DELIVERED;
}

void Order::cancel() {
    status = OrderStatus::CANCELLED;
}

bool Order::operator==(const Order& other) const {
    if (customer == other.customer &&
        chef == other.chef &&
        orderValueEGP == other.orderValueEGP &&
        details == other.details) {
        return true;
    } else {
        return false;
    }
}

bool Order::operator>(const Order& other) const {
    if (calculateFinalValue() > other.calculateFinalValue()) {
        return true;
    } else {
        return false;
    }
}

ostream& operator<<(ostream& os, const Order& o) {
    string custName = "Unknown";
    if (o.customer != nullptr) {
        custName = o.customer->getName();
    }

    string chefName = "Unknown";
    if (o.chef != nullptr) {
        chefName = o.chef->getName();
    }

    os << "Order #" << o.orderId
       << " | Customer: " << custName
       << " | Chef: " << chefName
       << " | Category: " << categoryToString(o.foodCategory)
       << " | Discount: " << o.discountPercent << "%"
       << " | Final Value: " << o.calculateFinalValue() << " EGP"
       << " | Status: " << statusToString(o.status);
    return os;
}

int Order::getTotalOrders() {
    return totalOrders;
}