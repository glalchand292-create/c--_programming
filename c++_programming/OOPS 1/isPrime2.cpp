#include<iostream>
#include<cmath>
using namespace std;
int factor = 0;
bool isPrime(int n){
    if(n==1) return false;
    for(int i=2; i<=sqrt(n); i++){ // less iterations lagenge, O(sqrt(n))
        if(n%i==0){
            factor = i;
            return false;
        }
    } return true;
    
}
int main(){
    cout << isPrime(1001) << endl; // yes prime
    cout << factor  << endl;
}