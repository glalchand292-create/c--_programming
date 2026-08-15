#include<iostream>
using namespace std;
// void print(int n){
//     while(n>0){
//         cout<<n<<endl;
//         n--;
//     }
// }
// int main(){
//     print(5);
// }

void print(int n){
    if(n==0) return; // base case
    cout<<n<<endl; // kaam
    print(n-1); // call
}
int main(){
    print(5);
}