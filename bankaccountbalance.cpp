#include <iostream>

using namespace std;

int main(){
float opening_balance,deposited_balance,withdrawn_amount;
float final_balance;

cout<<"enter opening balance:"<<endl;
cin>>opening_balance;

cout<<"enter deposited balance:"<<endl;
cin>>deposited_balance;

cout<<"enter withdrawal balance:"<<endl;
cin>>withdrawn_amount;

final_balance = opening_balance + deposited_balance - withdrawn_amount;

cout<<"______________see your final balance_______________"<<endl;

cout<<"your final balance is:"<<final_balance<<endl;

    return 0;
    
}