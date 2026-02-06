#include <iostream>
using namespace std;

void add_five(int& num){

    num+=5;
}

int main(){
int a=20;

int& a_ref = a;
a*=10;
cout<<a<<" "<<a_ref<<endl;

add_five(a);
cout<<a<<" "<<a_ref<<endl;

}


