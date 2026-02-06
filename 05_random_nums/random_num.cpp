#include <iostream>
#include <random>
#include <string>
using namespace std;

int main(void){
    //generate the seed
random_device rd;
    //create a random engine
mt19937 eng(rd());

    //choose range
uniform_int_distribution<int> dist(1, 127);
long double x;
cout<<"number of iterations: "<<endl;
cin>>x;
long total=0;
for(int i=0;i<x;i++){
total+=dist(eng);
}
cout<<total/x<<endl;
}