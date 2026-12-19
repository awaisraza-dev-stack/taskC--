#include <iostream>

using namespace std;

int main(){
float base_package_cost,additional_usage_charges;
float total_bill;

cout<<"enter base package:"<<endl;
cin>>base_package_cost;

cout<<"enter additional usage charges:"<<endl;
cin>>additional_usage_charges;

total_bill = base_package_cost + additional_usage_charges;

cout<<"__________see monthly telecom total bill____________"<<endl;

cout<<"monthly telecom total bill is:"<<total_bill;

    return 0;
    
}