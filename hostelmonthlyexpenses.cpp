#include <iostream>

using namespace std;

int main(){
float room_rent,food_charges,utility_charges;
float total_monthly_expense;

cout<<"enter room rent:"<<endl;
cin>>room_rent;

cout<<"enter food charges:"<<endl;
cin>>food_charges;

cout<<"enter utility bills:"<<endl;
cin>>utility_charges;

total_monthly_expense = room_rent + food_charges + utility_charges;

cout<<"__________see total monthly expense___________"<<endl;

cout<<"total monthly expense is:"<<total_monthly_expense<<endl;

    return 0;
    
}