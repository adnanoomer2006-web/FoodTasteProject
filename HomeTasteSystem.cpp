/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#include "HomeTasteSystem.h"

HomeTasteSystem::HomeTasteSystem()
    : customerCount(0), customerCapacity(4),
      chefCount(0), chefCapacity(4),
      campaignCount(0), campaignCapacity(4),
      orderCount(0), orderCapacity(4),
      nextOrderId(1001) {
    customers = new Customer*[customerCapacity];
    chefs     = new Chef*[chefCapacity];
    campaigns = new Campaign*[campaignCapacity];
    orders    = new Order*[orderCapacity];
}

HomeTasteSystem::~HomeTasteSystem() {
    for (int i = 0; i < customerCount; i++) delete customers[i];
    delete[] customers;

    for (int i = 0; i < chefCount; i++) delete chefs[i];
    delete[] chefs;

    for (int i = 0; i < campaignCount; i++) delete campaigns[i];
    delete[] campaigns;

    for (int i = 0; i < orderCount; i++) delete orders[i];
    delete[] orders;
}

void HomeTasteSystem::resizeCustomers() {
    customerCapacity *= 2;
    Customer** bigger = new Customer*[customerCapacity];
    for (int i = 0; i < customerCount; i++) bigger[i] = customers[i];
    delete[] customers;
    customers = bigger;
}

void HomeTasteSystem::resizeChefs() {
    chefCapacity *= 2;
    Chef** bigger = new Chef*[chefCapacity];
    for (int i = 0; i < chefCount; i++) bigger[i] = chefs[i];
    delete[] chefs;
    chefs = bigger;
}

void HomeTasteSystem::resizeCampaigns() {
    campaignCapacity *= 2;
    Campaign** bigger = new Campaign*[campaignCapacity];
    for (int i = 0; i < campaignCount; i++) bigger[i] = campaigns[i];
    delete[] campaigns;
    campaigns = bigger;
}

void HomeTasteSystem::resizeOrders() {
    orderCapacity *= 2;
    Order** bigger = new Order*[orderCapacity];
    for (int i = 0; i < orderCount; i++) bigger[i] = orders[i];
    delete[] orders;
    orders = bigger;
}

Customer* HomeTasteSystem::registerCustomer(int id, const string& name, const string& phone) {
    if (findCustomerById(id) != nullptr) return nullptr;
    if (customerCount == customerCapacity) resizeCustomers();
    Customer* c = new Customer(id, name, phone);
    customers[customerCount++] = c;
    return c;
}

VipCustomer* HomeTasteSystem::registerVipCustomer(int id, const string& name, const string& phone) {
    if (findCustomerById(id) != nullptr) return nullptr;
    if (customerCount == customerCapacity) resizeCustomers();
    VipCustomer* vc = new VipCustomer(id, name, phone);
    customers[customerCount++] = vc;
    return vc;
}

bool HomeTasteSystem::upgradeCustomerToVip(int customerId) {
    for (int i = 0; i < customerCount; i++) {
        if (customers[i]->getId() == customerId) {
            if (customers[i]->getType() == "VIP") return false; // already VIP
            VipCustomer* upgraded = new VipCustomer(*customers[i]);
            delete customers[i]; // decrements totalUsers back to exact count
            customers[i] = upgraded;
            return true;
        }
    }
    return false;
}

Chef* HomeTasteSystem::registerChef(int id, const string& name, FoodCategory specialty) {
    if (findChefById(id) != nullptr) return nullptr;
    if (chefCount == chefCapacity) resizeChefs();
    Chef* ch = new Chef(id, name, specialty);
    chefs[chefCount++] = ch;
    return ch;
}

Campaign* HomeTasteSystem::createCampaign(int id, const string& name, CampaignType type, double discountPercent) {
    if (findCampaignById(id) != nullptr) return nullptr;
    if (campaignCount == campaignCapacity) resizeCampaigns();
    Campaign* camp = new Campaign(id, name, type, discountPercent);
    campaigns[campaignCount++] = camp;
    return camp;
}

Customer* HomeTasteSystem::findCustomerById(int id) const {
    for (int i = 0; i < customerCount; i++) {
        if (customers[i]->getId() == id) return customers[i];
    }
    return nullptr;
}

Chef* HomeTasteSystem::findChefById(int id) const {
    for (int i = 0; i < chefCount; i++) {
        if (chefs[i]->getChefId() == id) return chefs[i];
    }
    return nullptr;
}

Campaign* HomeTasteSystem::findCampaignById(int id) const {
    for (int i = 0; i < campaignCount; i++) {
        if (campaigns[i]->getCampaignId() == id) return campaigns[i];
    }
    return nullptr;
}

Order* HomeTasteSystem::findOrderById(int id) const {
    for (int i = 0; i < orderCount; i++) {
        if (orders[i]->getOrderId() == id) return orders[i];
    }
    return nullptr;
}

Order* HomeTasteSystem::placeOrder(int customerId, int chefId, int campaignId,
                                   const DeliveryDetails& details, FoodCategory category, double orderValueEGP) {
    Customer* cust = findCustomerById(customerId);
    Chef* ch = findChefById(chefId);
    Campaign* camp = findCampaignById(campaignId);

    if (cust == nullptr || ch == nullptr) {
        cout << "Error: Invalid Customer ID or Chef ID." << endl;
        return nullptr;
    }
    if (!details.isValid()) {
        cout << "Error: Delivery area '" << details.getArea() << "' is not supported." << endl;
        return nullptr;
    }
    if (orderValueEGP <= 0) {
        cout << "Error: Order value must be positive." << endl;
        return nullptr;
    }

    double discount = (camp != nullptr) ? camp->getDefaultDiscountPercentage() : 0.0;

    if (orderCount == orderCapacity) resizeOrders();
    Order* newOrder = new Order(nextOrderId++, cust, ch, camp, details, category, orderValueEGP, discount);
    orders[orderCount++] = newOrder;
    ch->addOrder(newOrder);

    return newOrder;
}

bool HomeTasteSystem::deliverOrder(int orderId, double rating, double deliveryTimeMin) {
    Order* o = findOrderById(orderId);
    if (o == nullptr || o->getStatus() != OrderStatus::PENDING) {
        return false;
    }

    o->markDelivered(rating, deliveryTimeMin);
    double finalVal = o->calculateFinalValue();

    if (o->getChef() != nullptr) {
        o->getChef()->recordDelivery(finalVal, rating);
    }
    if (o->getCustomer() != nullptr) {
        o->getCustomer()->recordOrder(finalVal);
    }
    return true;
}

bool HomeTasteSystem::cancelOrder(int orderId) {
    Order* o = findOrderById(orderId);
    if (o == nullptr || o->getStatus() != OrderStatus::PENDING) {
        return false;
    }
    o->cancel();
    if (o->getChef() != nullptr) {
        o->getChef()->removeOrder(o);
    }
    return true;
}

void HomeTasteSystem::displayAllCustomers() const {
    cout << "\n=== Registered Customers (" << User::getTotalUsers() << " live users) ===" << endl;
    for (int i = 0; i < customerCount; i++) {
        customers[i]->display();
    }
}

void HomeTasteSystem::displayAllChefs() const {
    cout << "\n=== Registered Chefs (" << chefCount << ") ===" << endl;
    for (int i = 0; i < chefCount; i++) {
        chefs[i]->displayChef();
    }
}

void HomeTasteSystem::displayAllCampaigns() const {
    cout << "\n=== Active Campaigns (" << campaignCount << ") ===" << endl;
    for (int i = 0; i < campaignCount; i++) {
        campaigns[i]->displayCampaign();
    }
}

void HomeTasteSystem::displayAllOrders() const {
    cout << "\n=== All Orders (" << orderCount << ") ===" << endl;
    for (int i = 0; i < orderCount; i++) {
        cout << *orders[i] << endl;
    }
}

void HomeTasteSystem::displaySummaryReport() const {
    double totalRevenue = 0.0;
    int deliveredCount = 0;
    int cancelledCount = 0;
    int pendingCount = 0;

    for (int i = 0; i < orderCount; i++) {
        if (orders[i]->getStatus() == OrderStatus::DELIVERED) {
            deliveredCount++;
            totalRevenue += orders[i]->calculateFinalValue();
        } else if (orders[i]->getStatus() == OrderStatus::CANCELLED) {
            cancelledCount++;
        } else {
            pendingCount++;
        }
    }

    cout << "\n==========================================" << endl;
    cout << "       HOMETASTE SYSTEM SUMMARY           " << endl;
    cout << "==========================================" << endl;
    cout << "Live Users      : " << User::getTotalUsers() << endl;
    cout << "Total Chefs     : " << chefCount << endl;
    cout << "Total Orders    : " << Order::getTotalOrders() << endl;
    cout << "  - Delivered   : " << deliveredCount << endl;
    cout << "  - Pending     : " << pendingCount << endl;
    cout << "  - Cancelled   : " << cancelledCount << endl;
    cout << "Total Revenue   : " << totalRevenue << " EGP" << endl;
    cout << "==========================================" << endl;
}