#include<iostream>
using namespace std;

void hanoi(int n, char a, char b, char c){ // source, helper, destination
    if(n==0) return;
    hanoi(n-1,a,c,b); // n-1 disces (S to H)
    cout<<a<<" -> "<<c<<endl;
    hanoi(n-1,b,a,c); // biggest disk to D


}

int main(){
    int n; // n0. of discs
    cin>>n;
    hanoi(n,'A','B','C');
}