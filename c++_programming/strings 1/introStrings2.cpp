#include<iostream>
using namespace std;
int main(){
    //char str[10] = {'a','b','c','d','e'};
    //cout<<str[0]; // print a
    //cout<<str[5]; // print nothing
    //cout<<(int)(str[5]); // print -> 0, which conforms after 'a','b','c','d','e','\0'(backslash zero) also present, 

    // char str[] = {'a','b','c','d','e','f'}; // print without size
    // for(int i=0;str[i]!='\0';i++){
    //     cout<<str[i]<<" ";
    //}

    //char str[] = {'a','b','c','d','e','f'}; // abcdef�(works)
    //cout<<str<<endl;
         // but in array
    // int arr[] = {1,2,3,4,5}; // 0x61fef4 -> gives address of 1st element(1)
    // cout<<arr;

    char str[] = {'a','b','\0','d','e','f'}; // print -> ab , '\0' tk hi print hota h
    cout<<str;



    



}