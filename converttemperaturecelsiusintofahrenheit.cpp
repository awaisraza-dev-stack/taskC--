#include <iostream>

using namespace std;

int main(){
float temperature_in_celsius,temperature_in_fahrenheit;
float converted_temperature_into_fahrenheit;

cout<<"enter temperature in celsius:"<<endl;
cin>>temperature_in_celsius;

cout<<"enter temperature in fahrenheit:"<<endl;
cin>>temperature_in_fahrenheit;

converted_temperature_into_fahrenheit = (temperature_in_celsius * 9/5) + 32;

cout<<"__________ converted  temperature  into  fahrenheit_____________"<<endl;

cout<<"converted temperature into fahrenheit:"<<converted_temperature_into_fahrenheit<<endl;


    return 0;
    
}