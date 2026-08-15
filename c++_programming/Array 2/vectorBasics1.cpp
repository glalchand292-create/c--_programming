#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; //you need not mention the size
    // for inserting/input do not use[] when size in mention
    v.push_back(6);
    v.push_back(1);
    v.push_back(9);
    v.push_back(0);
     
    // if you want to update / access you can use []
    v[0] = 88;
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";

    
    



}