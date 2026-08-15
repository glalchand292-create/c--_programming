#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; 
    v.push_back(6); //
    v.push_back(1);
    v.push_back(9);
    v.push_back(10);
    v.push_back(6);
    v.push_back(1);
    v.push_back(9);
    v.push_back(3);
    v.push_back(1);
    v.push_back(9);
    v.push_back(7); //
     cout<<v[0]<<" "<<v[10]; // 6 7
     cout<<endl;

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" "; // 6 1 9 10 6 1 9 3 1 9 7

    }
    cout<<endl; 

    v.pop_back();
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";  //  6 1 9 10 6 1 9 3 1 9 ,1 remove
    }
    cout<<endl;
    v.pop_back();
    v.pop_back();
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" "; // 6 1 9 10 6 1 9 3
    }
    
}