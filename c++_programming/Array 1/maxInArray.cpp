#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array  : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }

    // int max = arr[0];
    int max = INT_MIN; // #include<climits>
    for(int i=0;i<=n-1;i++){
        if(max<arr[i]) max = arr[i];
    }


    //second max
    int  smax = INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(arr[i]!=max && smax<arr[i]) smax = arr[i];
    }

    cout<<"largest element : "<<max<<endl;
    cout<<"second largest element : "<<smax;

}