/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/ 
#ifndef ENUMS_H
#define ENUMS_H
#include <iostream>
#include <string>
using namespace std;

enum class WeatherCondition { CLEAR, HOT, DUSTY };

inline string weatherToString(WeatherCondition w)
{
    switch (w)
    {
    case WeatherCondition::CLEAR:
        return "CLEAR";
    case WeatherCondition::HOT:
        return "HOT";
    case WeatherCondition::DUSTY:
        return "DUSTY";
    }
    return "CLEAR";
}

inline WeatherCondition stringToWeather(const string& s)
{
    if (s == "HOT") return WeatherCondition::HOT;
    if (s == "DUSTY") return WeatherCondition::DUSTY;
    return WeatherCondition::CLEAR;
}
inline WeatherCondition intToWeather(int n)
{
    if (n == 2) return WeatherCondition::HOT;
    if (n == 3) return WeatherCondition::DUSTY;
    return WeatherCondition::CLEAR;
}

enum class FoodCategory
{
    KOSHARI,
    MAHSHI,
    SEAFOOD
};
inline string categoryToString(FoodCategory c)
{
    switch (c)
    {
    case FoodCategory::KOSHARI:
        return "KOSHARI";
    case FoodCategory::MAHSHI:
        return "MAHSHI";
    case FoodCategory::SEAFOOD:
        return "SEAFOOD";
    }
    return "KOSHARI";
}

inline FoodCategory stringToCategory(const string& s)
{
    if (s == "MAHSHI") return FoodCategory::MAHSHI;
    if (s == "SEAFOOD") return FoodCategory::SEAFOOD;
    return FoodCategory::KOSHARI;
}
inline FoodCategory intToCategory(int n)
{
    if (n == 2) return FoodCategory::MAHSHI;
    if (n == 3) return FoodCategory::SEAFOOD;
    return FoodCategory::KOSHARI;
}

enum class CampaignType
{
    NONE,
    RAMADAN,
    EID,
    WEEKEND
};
inline string campaignTypeToString(CampaignType c)
{
    switch (c)
    {
    case CampaignType::NONE:
        return "NONE";
    case CampaignType::RAMADAN:
        return "RAMADAN";
    case CampaignType::EID:
        return "EID";
    case CampaignType::WEEKEND:
        return "WEEKEND";
    }
    return "NONE";
}

inline CampaignType stringToCampaignType(const string& s)
{
    if (s == "RAMADAN") 
        return CampaignType::RAMADAN;
    if (s == "EID") 
        return CampaignType::EID;
    if (s == "WEEKEND") 
        return CampaignType::WEEKEND;
    return CampaignType::NONE;
}
inline CampaignType intToCampaignType(int n)
{
    if (n == 2) 
        return CampaignType::RAMADAN;
    if (n == 3) 
        return CampaignType::EID;
    if (n == 4)
        return CampaignType::WEEKEND;
    return CampaignType::NONE;
}

enum class OrderStatus
{
    PENDING,
    DELIVERED,
    CANCELLED
};

inline string statusToString(OrderStatus s)
{
    switch (s)
    {
    case OrderStatus::PENDING:
        return "PENDING";
    case OrderStatus::DELIVERED:
        return "DELIVERED";
    case OrderStatus::CANCELLED:
        return "CANCELLED";
    }
    return "PENDING";
}

inline OrderStatus stringToStatus(const string& s)
{
    if (s == "DELIVERED") 
        return OrderStatus::DELIVERED;
    if (s == "CANCELLED") 
        return OrderStatus::CANCELLED;
    return OrderStatus::PENDING;
}

#endif
