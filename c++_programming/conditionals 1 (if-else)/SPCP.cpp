#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the Cost Price : ";
    int cp;
    cin>>cp;

     cout<<"Enter the selling Price : ";
    int sp;
    cin>>sp;

    if(sp>cp){
        cout<<"profit = "<<sp-cp;
    }
    // else{ // sp<=cp 
    //     cout<<"loss";
    // }
    if(cp>sp){
        cout<<"loss = "<<cp-sp;
    }
    if(cp==sp){
        cout<<"no profit no loss";
    }


}