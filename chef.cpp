/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/

#include "Chef.h"
#include "Order.h"   // real header (Order is only forward-declared in Chef.h)
#include <iostream>
using namespace std;

// ---------- Constructors ----------
Chef::Chef()
    : chefId(0), name(""), specialty(FoodCategory::KOSHARI),
      completedOrders(0), cumulativeRating(0.0), totalEarningsEGP(0.0),
      orderBook(nullptr), orderCount(0), orderCapacity(2)
{
    orderBook = new Order*[orderCapacity];
    for (int i = 0; i < orderCapacity; i++) orderBook[i] = nullptr;
}

Chef::Chef(int chefId, const string& name, FoodCategory specialty)
    : chefId(chefId), name(name), specialty(specialty),
      completedOrders(0), cumulativeRating(0.0), totalEarningsEGP(0.0),
      orderBook(nullptr), orderCount(0), orderCapacity(2)
{
    orderBook = new Order*[orderCapacity];
    for (int i = 0; i < orderCapacity; i++) orderBook[i] = nullptr;
}

// ---------- Big three ----------
// Copy constructor: new array, copy the POINTERS (not the orders).
Chef::Chef(const Chef& other)
    : chefId(other.chefId), name(other.name), specialty(other.specialty),
      completedOrders(other.completedOrders),
      cumulativeRating(other.cumulativeRating),
      totalEarningsEGP(other.totalEarningsEGP),
      orderBook(nullptr), orderCount(other.orderCount),
      orderCapacity(other.orderCapacity)
{
    orderBook = new Order*[orderCapacity];
    for (int i = 0; i < orderCapacity; i++)
        orderBook[i] = (i < orderCount) ? other.orderBook[i] : nullptr;
}

Chef& Chef::operator=(const Chef& other)
{
    if (this == &other) return *this;          // self-assignment check

    Order** newBook = new Order*[other.orderCapacity];
    for (int i = 0; i < other.orderCapacity; i++)
        newBook[i] = (i < other.orderCount) ? other.orderBook[i] : nullptr;

    delete[] orderBook;                        // array only, never the orders
    orderBook     = newBook;
    orderCount    = other.orderCount;
    orderCapacity = other.orderCapacity;

    chefId           = other.chefId;
    name             = other.name;
    specialty        = other.specialty;
    completedOrders  = other.completedOrders;
    cumulativeRating = other.cumulativeRating;
    totalEarningsEGP = other.totalEarningsEGP;
    return *this;
}

Chef::~Chef()
{
    delete[] orderBook;                        // array only
    orderBook = nullptr;
}

// ---------- Order book ----------
bool Chef::addOrder(Order* o)
{
    if (o == nullptr) return false;
    for (int i = 0; i < orderCount; i++)
        if (orderBook[i] == o) return false;   // already in the book

    if (orderCount == orderCapacity) {         // full: double the capacity
        int newCapacity = orderCapacity * 2;
        Order** bigger = new Order*[newCapacity];
        for (int i = 0; i < newCapacity; i++)
            bigger[i] = (i < orderCount) ? orderBook[i] : nullptr;
        delete[] orderBook;
        orderBook     = bigger;
        orderCapacity = newCapacity;
    }
    orderBook[orderCount++] = o;
    return true;
}

bool Chef::removeOrder(Order* o)
{
    if (o == nullptr) return false;
    for (int i = 0; i < orderCount; i++) {
        if (orderBook[i] == o) {
            for (int j = i; j < orderCount - 1; j++)   // shift left
                orderBook[j] = orderBook[j + 1];
            orderBook[--orderCount] = nullptr;
            return true;
        }
    }
    return false;                                       // not found
}

Chef& Chef::operator+=(Order* o) { addOrder(o);    return *this; }
Chef& Chef::operator-=(Order* o) { removeOrder(o); return *this; }

// ---------- Business ----------
void Chef::recordDelivery(double netAmount, double rating)
{
    completedOrders++;
    totalEarningsEGP += netAmount;
    cumulativeRating += rating;
}

double Chef::getAverageRating() const
{
    if (completedOrders == 0) return 0.0;      // no division by zero
    return cumulativeRating / completedOrders;
}

void Chef::displayChef() const
{
    cout << *this << endl;
}

// ---------- Getters ----------
int          Chef::getChefId() const           { return chefId; }
string       Chef::getName() const             { return name; }
FoodCategory Chef::getSpecialty() const        { return specialty; }
int          Chef::getCompletedOrders() const  { return completedOrders; }
double       Chef::getCumulativeRating() const { return cumulativeRating; }
double       Chef::getTotalEarningsEGP() const { return totalEarningsEGP; }
int          Chef::getOrderCount() const       { return orderCount; }
int          Chef::getOrderCapacity() const    { return orderCapacity; }

// ---------- operator<< ----------
// Prints ID, name, specialty, average rating, earnings and all order IDs.
ostream& operator<<(ostream& os, const Chef& c)
{
    os << "Chef #" << c.chefId
       << " | " << c.name
       << " | Specialty: " << categoryToString(c.specialty)
       << " | Avg rating: " << c.getAverageRating()
       << " | Earnings: " << c.totalEarningsEGP << " EGP"
       << " | Orders: ";

    if (c.orderCount == 0) {
        os << "none";
    } else {
        for (int i = 0; i < c.orderCount; i++) {
            if (i > 0) os << ", ";
            os << c.orderBook[i]->getOrderId();
        }
    }
    return os;
}