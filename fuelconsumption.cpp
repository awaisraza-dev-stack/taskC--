#include <iostream>

using namespace std;

int main(){
float distance_travelled,fuel_consumed;
float average_fuel_consumption;

cout<<"enter distance travelled:"<<endl;
cin>>distance_travelled;

cout<<"enter fuel consumed:"<<endl;
cin>>fuel_consumed;

average_fuel_consumption = distance_travelled / fuel_consumed;

cout<<"_____________***********average fuel consumption*********_________________"<<endl;

cout<<"average fuel consumption is:"<<average_fuel_consumption<<endl;


    return 0;
    
}