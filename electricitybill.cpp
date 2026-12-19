#include <iostream>

using namespace std;

int main(){
float units_consumed,cost_per_unit;
float total_electricity_bill;

cout<<"enter units consumed:"<<endl;
cin>>units_consumed;

cout<<"enter cost per unit:"<<endl;
cin>>cost_per_unit;

total_electricity_bill = units_consumed * cost_per_unit;

cout<<"______________total electricity bill________________"<<endl;

cout<<"your total electricity bill:"<<total_electricity_bill<<endl;
    return 0;
    
}