#include<iostream>
using namespace std;

int main(){
    int arr[] = {3,1,2,7,4,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // Next Greater Element Array
    // Brute Force : Total no. of ops = n(n-1)/2   ->>  T.C = O(n^2)
    // S.C = O(1)
     int nge[n];
    for(int i=0;i<n;i++){
        nge[i] = -1;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                nge[i] = arr[j];
                break;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<nge[i]<<" ";
    }
    cout<<endl; 
}

// so we optimize this using stack