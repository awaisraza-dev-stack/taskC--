#include <iostream>

using namespace std;

int main(){
float number_of_rental_days,per_day_rent;
float total_rental_cost;

cout<<"enter number of rental days:"<<endl;
cin>>number_of_rental_days;

cout<<"enter per day rent:"<<endl;
cin>>per_day_rent;

total_rental_cost = number_of_rental_days * per_day_rent;

cout<<"________________see total rental cost_____________"<<endl;

cout<<"your total rental cost is:"<<total_rental_cost<<endl;

    return 0;
    
}