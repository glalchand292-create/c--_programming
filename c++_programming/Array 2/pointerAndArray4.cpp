#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,6,1,7};
    int* ptr = arr;  
    for(int i=0;i<=4;i++){ 
    cout<<*ptr<<" ";
    ptr++;
    }
    ptr = arr; // ptr wapas se pointing to 1st element

    *ptr = 8;
    ptr++; // ptr is pointing to 2nd element
    *ptr = 9;
    ptr++; // ptr is pointing to 3rd element
    *ptr = 17; 
    ptr-=2; //  ptr is pointing to 1st element
    cout<<endl;
    for(int i=0;i<=4;i++){ 
       cout<<*ptr<<" ";
       ptr++;
    }
    ptr = arr; // ptr wapas se pointing to 1st element
    
    
}