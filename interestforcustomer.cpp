#include <iostream>

using namespace std;

int main(){
float principal_ammount,rate_of_interest,time;
float simple_interest,total_ammount;

cout<<"enter principal ammount:"<<endl;
cin>>principal_ammount;

cout<<"enter rate of interest:"<<endl;
cin>>rate_of_interest;


cout<<"enter time(in years):"<<endl;
cin>>time;

simple_interest = (principal_ammount * rate_of_interest * time)/100;

total_ammount = principal_ammount + simple_interest;

cout<<"See simple_interest_____________ and_________ total_ammount "<<endl;


cout<<"bank simple interest:"<<simple_interest<<endl;

cout<<"bank total ammount:"<<total_ammount<<endl;

    return 0;
    
}