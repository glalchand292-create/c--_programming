#include<iostream>
#include<map>
using namespace std;

int main(){
        map<int, int> mp;
        mp[2] = 20; // mp(2,20)
        mp[3] = 10;
        mp[1] = 30; 
        
        for(auto x : mp){
            cout<<x.first<<" "<<x.second<<endl; // print in ascending order (deciding factor = key, not val), either insert in any order
        }
        // 1,30  2,20, 3,10 -> key ke base pr sorting hoti h

        map<string, int> m;
        m["Raghav"] = 10;
        m["Harsh"] = 76;
        m["Sanket"] = 52;
        for(auto y : m){
            cout<<y.first<<" "<<y.second<<endl; // sort in lexographically order
        }

}