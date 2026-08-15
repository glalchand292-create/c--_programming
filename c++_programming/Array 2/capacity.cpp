#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; 
    v.push_back(6); // 1 1 : size capacity
    v.push_back(1); // 2 2
    v.push_back(6); // 3 4
    v.push_back(1); // 4 4
    v.push_back(9); // 5 8
    v.push_back(10);// 6 8
    v.push_back(6); // 7 8
    v.push_back(1); // 8 8
    v.push_back(6); // 9 16
    v.push_back(1); // 10 16
    v.push_back(9); // 11 16
    v.push_back(10);// 12 16
    v.push_back(6); // 13 16
    v.push_back(10);// 14 16
    v.push_back(6); // 15 16
    v.push_back(1); // 16 16
    v.push_back(9); // 17 32
    cout<<"Size is : "<<v.size()<<endl;
    cout<<"Capacity is :"<<v.capacity()<<endl;

    v.pop_back(); // capacity not change.
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    cout<<"Size is : "<<v.size()<<endl;
    cout<<"Capacity is :"<<v.capacity()<<endl;


}