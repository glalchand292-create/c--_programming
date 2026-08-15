#include<iostream>
using namespace std;
int main(){
    int x = 5;
    int* ptr = &x;
    int** p = &ptr;
    // cout<<&x<<endl; // address of x
    // cout<<ptr<<endl;//
    // cout<<*p<<endl; // 

    cout<<x<<endl;   // value of xN
    cout<<*ptr<<endl;// 
    cout<<**p<<endl; // 
   
}