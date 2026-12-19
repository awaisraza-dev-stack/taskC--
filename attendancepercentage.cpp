#include <iostream>

using namespace std;

int main(){
    float attend_classes,total_classes;
    float attendance_percentage;

    cout<<"enter your attend classes:"<<endl;
    cin>>attend_classes;

    cout<<"enter total classes:"<<endl;
    cin>>total_classes;

    attendance_percentage = (attend_classes / total_classes) * 100;

    cout<<"______________*************see the result of attendace percentage***********_____________"<<endl;

    cout<<"Attendance Percentage of a Student is:"<<attendance_percentage<<"%"<<endl;
    return 0;
    
}