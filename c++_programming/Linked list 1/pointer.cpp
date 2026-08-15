#include<iostream>
using namespace std;
int main(){
    int x = 6;
    int* ptr = &x;
    cout<<x<<endl;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    *ptr = 8; // dereference operator 
    cout<<x<<endl;
    cout<<*ptr<<endl;
    
}