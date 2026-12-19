#include <iostream>

using namespace std;

int main(){
float subject1,subject2,subject3,subject4,subject5;
float total_marks,percentage;

cout<<"enter subject1 marks:"<<endl;
cin>>subject1;

cout<<"enter subject2 marks:"<<endl;
cin>>subject2;

cout<<"enter subject3 marks:"<<endl;
cin>>subject3;

cout<<"enter subject4 marks:"<<endl;
cin>>subject4;

cout<<"enter subject5 marks:"<<endl;
cin>>subject5;



total_marks = subject1 + subject2 + subject3 + subject4 + subject5;

percentage = (total_marks/500)*100;
cout<<"See marks________and _________percentage";

cout<<"student total marks:"<<total_marks<<endl;

cout<<"student percentage :"<<percentage<<"%"<<endl;


    return 0;
    
}