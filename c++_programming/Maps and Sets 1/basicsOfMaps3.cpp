#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> mp;
    pair<string, int> p1;
    p1.first = "raghav";
    p1.second = 76;
    mp.insert(p1);

    pair<string, int> p2;
    p2.first = "harsh";
    p2.second = 16;

    pair<string, int> p3;
    p3.first = "seenu";
    p3.second = 49;

    
    mp.insert(p2);
    mp.insert(p3);

    // for(pair<string, int> p : mp){ // ele ke pair ko utho uss map m se
    //     cout<<p.first<<" "<<p.second<<endl;
    // }
                // OR
    for(auto p : mp){
        cout<<p.first<<" "<<p.second<<endl;
    }
}