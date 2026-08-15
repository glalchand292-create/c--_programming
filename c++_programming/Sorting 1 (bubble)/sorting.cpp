#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> v(5);
    for(int i=0;i<5;i++){
        cin>>v[i];
    }
    // increasing sort
    sort(v.begin(),v.end()); // T.C = O(nlogn) -> good for sorting
    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    // decreasing sort
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }
}