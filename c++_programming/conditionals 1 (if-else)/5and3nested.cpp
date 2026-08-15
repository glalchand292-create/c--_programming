#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a integer : ";
    int n;
    cin>>n;
   if(n>0) {
    if(n%5==0 && n%3==0){
        cout<<"Divisible by 5 and 3 both";
    }
    else{
        cout<<"Not via condition";
    }
   }
   else{
    cout<<"Not via condition";
   }

}