#include <iostream>

using namespace std;

int main()
{
    float price_of_item, quantity_purchased;
    float total_bill;

    cout << "enter price of item:" << endl;
    cin >> price_of_item;

    cout << "enter quantity purchased:" << endl;
    cin >> quantity_purchased;

    total_bill = price_of_item * quantity_purchased;

    cout << "SEE TOTAL BILL" << endl;

    cout << "total bill is equall to:" << total_bill << endl;

    return 0;
}