#include<iostream>
using namespace std;
int main(){
    // int x = 7;
    // int* ptr = &x; 
    // cout<<ptr<<endl; // 0x61ff08
    // ptr = ptr + 1;
    // cout<<ptr<<endl; // 0x61ff0c --> 0c = 08 + 4bytes(b/c --> +1,int)

    // bool flag = true;
    // bool* ptr = &flag;
    // cout<<ptr<<endl; //0x61ff0b
    // ptr++;
    // cout<<ptr<<endl; //0x61ff0c --> 0c = 0b + 1 bytes(b/c --> +1,bool )

    // int x = 4;
    // int* ptr = &x; 
    // cout<<*ptr<<endl; // 4
    // ptr = ptr + 1;
    // cout<<*ptr<<endl; // 6422284, technically wrong.

    int x = 4;
    int* ptr = &x; 
    cout<<*ptr<<endl; // 4
    // *ptr = *ptr + 1; 
    (*ptr)++;
    cout<<*ptr<<endl; // 5

}