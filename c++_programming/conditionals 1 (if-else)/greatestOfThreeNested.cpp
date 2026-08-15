#include<iostream>
using namespace std;
int main(){
    cout<<"Enter 1st integer : ";
    int a;
    cin>>a;
    cout<<"Enter 2nd integer :";
    int b;
    cin>>b;
    cout<<"Enter 3rd integer :";
    int c;
    cin>>c;
    // if(a>b){
    //     if(a>c){
    //         cout<<a<<" is greatest ";
    //     }
    // }
    // if(b>c){
    //     if(b>a){
    //         cout<<b<<" is greatest";
    //     }
    // }
    // if(c>a){
    //     if(c>b){
    //         cout<<c<<" is greatest";
    //     }
    // }



    if(a>b){
        if(a>c){
            cout<<a<<" is greatest";
        }
        else{ // c>a , a>b --> c>a>b
            cout<<c<<" is greatest";
        }
    }
    else{ // b>a
        if(b>c){
            cout<<b<<" is greatest";
        }
        else{ // c>b , b>a --> c>b>a
            cout<<c<<" is greatest";
    
        }
    }
}