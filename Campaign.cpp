/*
Team Memebers: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/ 
#include "Campaign.h"
#include <iostream>
#include <string>
using namespace std;

Campaign::Campaign() : campaignId(0), name(""), type(CampaignType::NONE), defaultDiscountPercentage(0) {}

Campaign::Campaign(int id, const string &n, CampaignType typ, double d)
    : campaignId(id), name(n), type(typ), defaultDiscountPercentage(d) {}

int Campaign::getCampaignId() const { return campaignId; }
string Campaign::getName() const { return name; }
CampaignType Campaign::getType() const { return type; }
double Campaign::getDefaultDiscountPercentage() const { return defaultDiscountPercentage; }

void Campaign::setCampaignId(int id) { campaignId = id; }
void Campaign::setName(const string &n) { name = n; }
void Campaign::setType(CampaignType typ) { type = typ; }
void Campaign::setDefaultDiscountPercentage(double d)
{
    if (d < 0.0 || d > 100.0)
        cout << "Invalid discount percentage. It should be between 0 and 100." << endl;
    else
        defaultDiscountPercentage = d;
}

void Campaign::displayCampaign() const
{
    cout << "Campaign ID: " << campaignId;
    cout << ", Name: " << name;
    cout << ", Type: " << campaignTypeToString(type);
    cout << ", Default Discount Percentage: " << defaultDiscountPercentage << "%" << endl;
}
