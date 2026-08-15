#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "abcdefgh";
    cout<<str.substr(1,3)<<endl; // index 1 se 3 tk print hoga
    cout<<str.substr(3+1); // 4 se agge ke sabhi print ho jayenge
}