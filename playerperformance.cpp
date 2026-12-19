#include <iostream>

using namespace std;

int main(){
float match1_score,match2_score,match3_score;
float total_score,average_score;

cout<<"enter match1 score:"<<endl;
cin>>match1_score;

cout<<"enter match2 score:"<<endl;
cin>>match2_score;

cout<<"enter match3 score:"<<endl;
cin>>match3_score;

total_score = match1_score + match2_score + match3_score;

average_score = total_score / 3;

cout<<"_________________see sports tesm total score and average score________________"<<endl;

cout<<"sports team total score is:"<<total_score<<endl;

cout<<"sports team average score is :"<<average_score<<endl;

    return 0;
    
}