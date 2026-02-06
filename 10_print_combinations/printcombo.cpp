#include <iostream>
#include <string>

using namespace std;

void printcombo(int n);
void combonations_helper(string& s, int n, int i);

int main(){
cout<<"Enter the length of combinations to print: ";
int n;
cin>>n;
printcombo(n);

}

void printcombo(int n){
    string s(n, 'a');
    combonations_helper(s, n, 0);
}

void combonations_helper(string& s, int n, int i){
    if(i>=n){
        cout<<s<<endl;
        return;
    }
    while(s[i]<='z'){
        combonations_helper(s, n, i+1);
        s[i]++;
    }
    s[i]='a';
}