// return second half of the string?
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string : ";
    cin>>str;
    // abcdefgh -> n=8(even)
    int n = str.length();
    cout<<str.substr(n/2);

}