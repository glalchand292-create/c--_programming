#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"No of rows : ";
    cin>>n;
    // int m;
    // cout<<"No of columns : ";
    // cin>>m;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         if((i+j==n+1) || (i+j==n+2) ||(i+j==n+3) || (i+j==n+4)) cout<<"*";
    //         else cout<<" ";
    //     }
    //     cout<<endl;
    // }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
            for(int k=1;k<=n;k++){
              cout<<"*";
            }
            cout<<endl;

        
    }
}