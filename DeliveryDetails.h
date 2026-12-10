/*
Team Members: 
1) Ahmed Haitham, 20256047
2) Abdelrahman Wagih, 20256010
3) Ali Emad, 20257017
4) Kareem Mohamed, 20255048
5) Adnan Omar, 20256018
*/
#ifndef DELIVERYDETAILS_H 
#define DELIVERYDETAILS_H 
#include <string>
#include<iostream>
#include "Enums.h"
using namespace std;
class DeliveryDetails{
private:
string area;
WeatherCondition weather;
double deliveryTimeMin;
public:
DeliveryDetails();
DeliveryDetails(string a, WeatherCondition w, double time);
string getArea() const;
double getDeliveryTimeMin() const;
WeatherCondition getWeather() const;
void setArea(string a);
void setWeather(WeatherCondition w);
void setDeliveryTimeMin(double time);
bool isValid() const;
bool operator==(const DeliveryDetails& other) const;
string toString() const;

};
#endif