#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,6,1,7};
    int* ptr = arr; 
    cout<<ptr<<endl; 
    ptr[0] = 8; // updation
    for(int i=0;i<=4;i++)
    
    // cout<<arr[i]<<" ";
     cout<<ptr[i]<<" "; // print
    // cout<<i[ptr]<<" ";
    // cout<<i[arr]<<" ";

    // agar hum kabhi kisi pointer ko array / uske first 
    // elememt ka address dede toh uss pointer ke pass puri
    // aukaat h uss entire array ko istemaal krne ki.
  
}