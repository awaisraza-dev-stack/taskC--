#include <iostream>

using namespace std;

int main(){
float number_of_late_days,fine_per_day;
float total_fine;

cout<<"enter number of late days:"<<endl;
cin>>number_of_late_days;

cout<<"enter fine per day:"<<endl;
cin>>fine_per_day;

total_fine = number_of_late_days * fine_per_day;

cout<<"____________see your total fine______________"<<endl;

cout<<"your total fine is:"<<total_fine<<endl;

    return 0;
    
}