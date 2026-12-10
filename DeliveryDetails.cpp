/*
Team Members: 
1 Ahmed Haitham, 20256047
2 Abdelrahman Wagih, 20256010
3Ali Emad, 20257017
4 Kareem Mohamed, 20255048
5 Adnan Omar, 20256018
*/
#include "Enums.h"
#include<iostream>
#include<string>
#include "DeliveryDetails.h"
using namespace std;
DeliveryDetails::DeliveryDetails(): area("Dokki"), weather(WeatherCondition::CLEAR), deliveryTimeMin(0.0) {}
DeliveryDetails::DeliveryDetails(string a, WeatherCondition w, double time):area(a), weather(w), deliveryTimeMin(time){}
void DeliveryDetails::setArea(string a){area=a;}
void DeliveryDetails::setWeather(WeatherCondition w){weather=w;}
void DeliveryDetails::setDeliveryTimeMin(double time){deliveryTimeMin=time;}
string DeliveryDetails::getArea()const{return area;}
WeatherCondition DeliveryDetails::getWeather() const { return weather; }
double DeliveryDetails::getDeliveryTimeMin()const{return deliveryTimeMin;}
bool DeliveryDetails::operator==(const DeliveryDetails& other) const{
    if((area==other.area) &&(weather==other.weather) ){return true;}
    else{return false;}
    
}
bool DeliveryDetails::isValid() const{
    if((area=="Dokki") || (area=="New Cairo")|| (area=="Shubra")|| (area=="Sheikh Zayed")|| (area=="Heliopolis")){return true;}
    else{return false;}
}
string DeliveryDetails::toString() const {
    return area + ", " + weatherToString(weather) + ", " + to_string(deliveryTimeMin) + " min";
}
// #===============================