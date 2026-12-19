#include <iostream>

using namespace std;

int main(){

    float amount_in_PKR,USD_exchange_rate,EUR_exchange_rate;
    float converted_amount_in_USD,converted_amount_in_EUR;

    cout<<"enter ammount in PKR:"<<endl;
    cin>>amount_in_PKR;

    cout<<"enter USD exchange rate:"<<endl;
    cin>>USD_exchange_rate;

    cout<<"enter EUR exhange rate:"<<endl;
    cin>>EUR_exchange_rate;

    converted_amount_in_USD = amount_in_PKR / USD_exchange_rate;

    converted_amount_in_EUR = amount_in_PKR / EUR_exchange_rate;

    cout<<"converted_amount_in_USD_________________converted_amount_in_EUR"<<endl;

    cout<<"converted amount in USD is:"<<converted_amount_in_USD<<endl;

    cout<<"converted amount in EUR is:"<<converted_amount_in_EUR<<endl;


    return 0;
    
}