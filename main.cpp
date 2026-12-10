/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#include <iostream>
#include "HomeTasteSystem.h"
using namespace std;

int main() {
    HomeTasteSystem sys;

    // 1. Register Customers (Regular & VIP)
    sys.registerCustomer(1, "Ali Emad", "01011112222");
    sys.registerVipCustomer(2, "Kareem Mohamed", "01033334444");

    // 2. Register Chefs
    sys.registerChef(101, "Chef Ahmed", FoodCategory::KOSHARI);
    sys.registerChef(102, "Chef Adnan", FoodCategory::MAHSHI);

    // 3. Create Marketing Campaigns
    sys.createCampaign(501, "Ramadan Kareem", CampaignType::RAMADAN, 15.0);
    sys.createCampaign(502, "Weekend Feast", CampaignType::WEEKEND, 10.0);

    // 4. Place Orders
    DeliveryDetails d1("Dokki", WeatherCondition::CLEAR, 0.0);
    DeliveryDetails d2("New Cairo", WeatherCondition::HOT, 0.0);
    DeliveryDetails d3("Heliopolis", WeatherCondition::DUSTY, 0.0);

    Order* o1 = sys.placeOrder(1, 101, 501, d1, FoodCategory::KOSHARI, 200.0); // 15% discount -> 170 EGP
    Order* o2 = sys.placeOrder(2, 102, 502, d2, FoodCategory::MAHSHI, 300.0);  // 10% discount -> 270 EGP (VIP gets 2x points + 2% cashback)
    Order* o3 = sys.placeOrder(1, 101, 0,   d3, FoodCategory::KOSHARI, 100.0); // 0% discount -> 100 EGP

    sys.displayAllOrders();

    // 5. Deliver & Cancel Orders
    if (o1 != nullptr) sys.deliverOrder(o1->getOrderId(), 4.8, 30.0);
    if (o2 != nullptr) sys.deliverOrder(o2->getOrderId(), 5.0, 45.0);
    if (o3 != nullptr) sys.cancelOrder(o3->getOrderId());

    // 6. Test Upgrading Regular Customer (ID 1) to VIP
    cout << "\nUpgrading Customer #1 to VIP..." << endl;
    sys.upgradeCustomerToVip(1);

    // 7. Test Operator Overloading on Order
    if (o1 != nullptr && o2 != nullptr) {
        cout << "Comparing Order #1002 > Order #1001: "
             << ((*o2 > *o1) ? "Yes" : "No") << endl;
    }

    // 8. Display Final Reports
    sys.displayAllCustomers();
    sys.displayAllChefs();
    sys.displayAllCampaigns();
    sys.displayAllOrders();
    sys.displaySummaryReport();

    return 0;
}