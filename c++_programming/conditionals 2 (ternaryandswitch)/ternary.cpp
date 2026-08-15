#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    // if(x%2==0) cout<<"Even";
    // else       cout<<"Odd";
    
    // syntax of ternary operator -->
    //condition ? true : false
    x%2==0 ? cout<<"Even" : cout<<"Odd" ; 
    
}