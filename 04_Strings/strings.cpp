#include <iostream>
#include <string>
using namespace std;
int main(){
    string str1("First string");
    string str2(str1);
    string str3(100, '&');
    string str4(str1, 6, 5);

    cout<<str1<<endl;

    cout<<str2<<endl;

    cout<<str3<<endl;

    cout<<str4<<endl;
    if (str1 == str2){
        cout<< str4 +str1<<endl;
    }
    return 0;
}