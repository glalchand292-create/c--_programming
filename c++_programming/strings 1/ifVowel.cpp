#include<iostream>
#include<string>
using namespace std;
int main(){
    // without taking input and length of string?
    // string str = "raghav";
    // int  count = 0;
    // int i = 0;
    // while(str[i]!='\0'){
    //     if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
    //         count++;
    //     } 
    //     i++;
    // }
    // cout<<count;

    // by taking input a string of length n?
    int n;
    cin>>n;
    char str[n];
    for(int i=0;i<n;i++){
        cin>>str[i];
    }
    int count = 0;
    for(int i=0;i<n;i++){
         if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
            count++;
        }
    }
    cout<<count;
}