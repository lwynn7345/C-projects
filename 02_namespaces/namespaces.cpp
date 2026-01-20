/*
introduction to namespaces
*/

#include <iostream>
using namespace std;
namespace first{
int a;
namespace second{
int a;
}
}


int main(){
first::a = 5;
first::second::a = 10;
cout<<first::a<<endl;
cout<<first::second::a<<endl;
return 0;
}