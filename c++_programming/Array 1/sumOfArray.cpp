#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the numbers : ";
    //input
    for(int i=0;i<=n-1;i++){  
        cin>>arr[i];
    }
    //output
    int sum = 0;
    for(int i=0;i<=n-1;i++){
        sum = sum + arr[i];
    }
    cout<<sum;
}