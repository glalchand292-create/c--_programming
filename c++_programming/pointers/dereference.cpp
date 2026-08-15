#include<iostream>
using namespace std;
int main(){
    int x = 122;
    int* p = &x;
     // x = 90; --> only value updation
     cout<<x<<endl;
     *p = 6; // --> updation 
     cout<<x;
}