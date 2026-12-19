#include <iostream>
using namespace std;

int main(){
    double basicSalary,houseRent,medicalAllowance,taxPercentage;
    double grossSalary,taxDeduction,netSalary;

    cout<<"enter basicsalary:"<<endl;
    cin>>basicSalary;
    cout<<"enter houserent:"<<endl;
    cin>>houseRent;
    cout<<"enter medicalallowance:"<<endl;
    cin>>medicalAllowance;
    cout<<"enter taxpecentage:"<<endl;
    cin>>taxPercentage;

    grossSalary = basicSalary + houseRent + medicalAllowance;

    taxDeduction = (grossSalary * taxPercentage ) / 100;

    netSalary = grossSalary - taxDeduction;

    cout<<"Basic __________ Salaryslip"<<endl;

    cout<<"your grossSalary is:"<<grossSalary<<endl;

    cout<<"your taxDeduction is:"<<taxDeduction<<endl;

    cout<<"your netSalary is:"<<netSalary<<endl;

return 0;
    
}