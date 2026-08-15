#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {5,3,1,4,2};
    int n= 5;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

// with array   
    for(int ele : arr){ // ele -> element
       cout<<ele<<" "; 
    }
    cout<<endl;

// with vector (good)
    vector<int> v(5);
    for(int i=0;i<n;i++){
        v[i] = arr[i];
    }
    for(int ele : v){
        cout<<ele<<" ";
    }
}