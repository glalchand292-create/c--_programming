#include<iostream>
#include<vector>
using namespace std;

void removeOne(int arr[], vector<int> &v, int n, int idx){
    if(idx==n){
        for(int ele : v){
            cout<<ele<<" ";
        }
        return;
    }
    if(arr[idx]!=1) v.push_back(arr[idx]);
    removeOne(arr,v,n,idx+1);
}

int main(){
    int arr[] = {1,2,3,1,1,4,1,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector <int> v;

    removeOne(arr,v,n,0);
}