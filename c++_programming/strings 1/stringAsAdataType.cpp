#include<iostream>
#include<string>
using namespace std;
int main(){
    // string str = "vipin singhal"; // 14 size ka character array h
    // cout<<str<<endl;
    // cout<<str[0]; // print v (indexing of string) 


    // int a,b;
    // cin>>a>>b;
    // cout<<a<<" "<<b; // 1 2 and 12 12 (a ko input lene ke baad galti se bhi space diya toh woh b treat hoga)
             // similarly
    // string s; // string bn gyi
    // cin>>s; // only work if given string has no spaces, print till space
    // cout<<s;
            // use this
    string s; 
    getline(cin,s); // 
    cout<<s;

}