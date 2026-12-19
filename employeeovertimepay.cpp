#include <iostream>

using namespace std;

int main(){
float total_working_hours,hourly_rate,normal_working_hours,normal_salary,overtime_hours,overtime_pay;
float total_salary;

cout<<"enter total working hours:"<<endl;
cin>>total_working_hours;

cout<<"enter hourly rate:"<<endl;
cin>>hourly_rate;

cout<<"enter normal working hours:"<<endl;
cin>>normal_working_hours;

cout<<"enter normal salary:"<<endl;
cin>>normal_salary;

cout<<"enter overtime hours:"<<endl;
cin>>overtime_hours;

cout<<"enter overtime pay:"<<endl;
cin>>overtime_pay;

overtime_hours = total_working_hours - normal_working_hours;

overtime_pay = overtime_hours * hourly_rate;

total_salary = normal_salary + overtime_pay;

cout<<"____________total salary________________"<<endl;

cout<<"total salary of an employee is:"<<total_salary<<endl;

    return 0;
    
}