#include <iostream>

using namespace std;

int main(){
float original_price,discount_percentage;
float discount_amount,final_price;

cout<<"enter original price:"<<endl;
cin>>original_price;

cout<<"enter discount percentage:"<<endl;
cin>>discount_percentage;

discount_amount = (original_price * discount_percentage) / 100;

final_price = original_price - discount_amount;

cout<<"_________________see your discount amount and final price___________________"<<endl;

cout<<"your discount amount is:"<<discount_amount<<endl;

cout<<"your final price is:"<<final_price<<endl;

    return 0;
    
}