#include <iostream>

using namespace std;

int main(){
float data_used_in_GB,cost_per_GB;
float total_data_bill;

// cout<<"enter data used (in GB)________ and_________ cost per GB"<<endl;
// cin>>data_used_in_GB>>cost_per_GB;


cout<<"enter data used (in GB):"<<endl;
cin>>data_used_in_GB;

cout<<"enter cost per GB:"<<endl;
cin>>cost_per_GB;


total_data_bill = data_used_in_GB * cost_per_GB;

cout<<"__________________************total data bill***************________________"<<endl;

cout<<"total data bill is:"<<total_data_bill<<endl;


    return 0;
    
}