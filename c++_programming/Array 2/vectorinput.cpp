#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> v(5);
    // for(int i=0;i<5;i++){     
    //     cin>>v[i];
    // }
    // for(int i=0;i<5;i++){
    //     cout<<v[i]<<" ";
    // }

         //OR

    // vector<int> v;
    // v.push_back(3);
    // v.push_back(9);
    // v.push_back(2);
    // v.push_back(8);
    // v.push_back(7);
    // for(int i=0;i<5;i++){
    //     cout<<v[i]<<" ";
    // }

//taking input if size is not?

    vector<int> v;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }
  



}