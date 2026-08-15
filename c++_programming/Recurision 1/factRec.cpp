#include<iostream>
using namespace std;
int fact(int n){
    // base case(decides when we have to stop recursion)
    if(n==1 || n==0) return 1;
    // kaam and call
    int ans = n*fact(n-1);
    // return
    return ans;
}
int main(){
    cout<<fact(0);
}