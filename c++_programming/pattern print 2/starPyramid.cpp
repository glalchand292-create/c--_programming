#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"No of rows : ";
    cin>>n;
    // * --> 1
    // *** --> 3
    // *****  --> 5     
    // ******* --> 7    , j = 1 to 2i-1
    for(int i=1;i<=n;i++){
          //spaces
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    
}