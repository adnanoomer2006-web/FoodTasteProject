/*
Team Memebers: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/ 
#ifndef CAMPAIGN_H
#define CAMPAIGN_H
#include "Enums.h"
#include <iostream>
#include <string>
using namespace std;

class Campaign
{
private:
    int campaignId;
    string name;
    CampaignType type;
    double defaultDiscountPercentage;

public:
    Campaign();

    Campaign(int id, const string &n, CampaignType typ, double d);

    int getCampaignId() const;
    string getName() const;
    CampaignType getType() const;
    double getDefaultDiscountPercentage() const;

    void setCampaignId(int id);
    void setName(const string &n);
    void setType(CampaignType typ);
    void setDefaultDiscountPercentage(double d);

    void displayCampaign() const;
};
#endif
