#include <iostream>

using namespace std;

int main(){
    float service_tax,meal_cost,service_tax_percentage;
    float total_bill;

     cout<<"enter meal cost:"<<endl;
     cin>>meal_cost;
     
     cout<<"enter service tax percentage:"<<endl;
     cin>>service_tax_percentage;

     service_tax = (meal_cost * service_tax_percentage) / 100;

     total_bill = meal_cost + service_tax;

     cout<<"______________see your service task and total bill______________"<<endl;

     cout<<"your service task is:"<<service_tax<<endl;

     cout<<"your total bill is:"<<total_bill<<endl;

    return 0;
    
}