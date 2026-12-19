#include <iostream>

using namespace std;

int main(){
float number_of_subjects,per_subject_fee;
float total_examination_fee;

cout<<"enter number of subjects:"<<endl;
cin>>number_of_subjects;

cout<<"enter per subject fee:"<<endl;
cin>>per_subject_fee;

total_examination_fee = number_of_subjects * per_subject_fee;

cout<<"____________see total examination fee___________"<<endl;

cout<<"your total examination fee is:"<<total_examination_fee<<endl;

    return 0;
    
}