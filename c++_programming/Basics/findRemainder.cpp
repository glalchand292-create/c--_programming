#include<iostream>
using namespace std;
int main(){
    int a = 14; // a means divedend
    int b = 3; // b is divisor 
    int q = a/b; // q is quotient
    // a = (b*q) + r
    // int r = a - (b*q);
    int r = a % b;
    cout<<r;
    

}