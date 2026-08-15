#include<iostream>
using namespace std;
// void print(int n){
//     int i = 1;
//     while(i<=n){
//         cout<<i<<endl;
//         i++;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     cout<<endl;
//     print(n);
// }


// Using an extra parameter
void print(int i,int n){
    if(i>n) return;
    cout<<i<<endl;
    print(i+1,n);
}
int main(){
    int n;
    cin>>n;
    cout<<endl;
    print(1,n);
}