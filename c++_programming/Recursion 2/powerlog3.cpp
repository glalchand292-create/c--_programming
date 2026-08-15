#include<iostream>
using namespace std;
int pow(int x, int n){
    if(n==0) return 1;
    if(n==1) return x;
    int ans = pow(x,n/2);
    if(n%2==0) return ans*ans;
    else return ans*ans*x;
} 
int main(){
    cout<<pow(2, 0)<<endl;
    cout<<pow(2, 2)<<endl;
    cout<<pow(2, 3);
}