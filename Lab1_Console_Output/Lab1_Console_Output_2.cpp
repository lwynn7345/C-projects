#include <iostream>
using namespace std;



int main(){
string F_Name, L_Name;
cout<<"Enter your first name"<<endl;
getline(cin, F_Name);
cout<<"Enter your last name"<<endl;
getline(cin, L_Name);
float weeks=16,Lectures_W=3,Lecture_t=50,self_study=4.5;
float Study_Hours=((weeks*Lectures_W-4)*Lecture_t/60)+self_study*weeks;
int Study_Sec = Study_Hours*60*60;
cout<<"I am supposed to spend "<<Study_Sec<<" seconds studying C++ Programming"<<endl;
}
