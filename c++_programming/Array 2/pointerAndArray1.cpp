#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,6,1,7};
    int* ptr = arr; // array ke first element ka address iss pointer ke andar save kra liya
    // int* ptr = &arr[0]; // same
    cout<<ptr<<endl; // 0x61fef8
    //cout<<&arr[0]; // 0x61fef8
    for(int i=0;i<=4;i++)
    cout<<ptr[i]<<" ";
  
}