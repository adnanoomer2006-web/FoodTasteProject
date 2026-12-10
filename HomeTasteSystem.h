/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#ifndef HOMETASTESYSTEM_H
#define HOMETASTESYSTEM_H

#include <iostream>
#include <string>
#include "Enums.h"
#include "User.h"
#include "Customer.h"
#include "VipCustomer.h"
#include "Chef.h"
#include "Campaign.h"
#include "DeliveryDetails.h"
#include "Order.h"
using namespace std;

class HomeTasteSystem {
private:
    Customer** customers;
    int customerCount;
    int customerCapacity;

    Chef** chefs;
    int chefCount;
    int chefCapacity;

    Campaign** campaigns;
    int campaignCount;
    int campaignCapacity;

    Order** orders;
    int orderCount;
    int orderCapacity;

    int nextOrderId;

    void resizeCustomers();
    void resizeChefs();
    void resizeCampaigns();
    void resizeOrders();

public:
    HomeTasteSystem();
    ~HomeTasteSystem();

    // Entity management
    Customer* registerCustomer(int id, const string& name, const string& phone);
    VipCustomer* registerVipCustomer(int id, const string& name, const string& phone);
    bool upgradeCustomerToVip(int customerId);
    Chef* registerChef(int id, const string& name, FoodCategory specialty);
    Campaign* createCampaign(int id, const string& name, CampaignType type, double discountPercent);

    // Search helpers
    Customer* findCustomerById(int id) const;
    Chef* findChefById(int id) const;
    Campaign* findCampaignById(int id) const;
    Order* findOrderById(int id) const;

    // Order lifecycle
    Order* placeOrder(int customerId, int chefId, int campaignId,
                      const DeliveryDetails& details, FoodCategory category, double orderValueEGP);
    bool deliverOrder(int orderId, double rating, double deliveryTimeMin);
    bool cancelOrder(int orderId);

    // Reporting & Display
    void displayAllCustomers() const;
    void displayAllChefs() const;
    void displayAllCampaigns() const;
    void displayAllOrders() const;
    void displaySummaryReport() const;
};

#endif