#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> mp; // unordered_map<key, val>
    pair<string, int> p1;
    p1.first = "raghav";
    p1.second = 76;
    mp.insert(p1);

    mp["Harsh"] = 15; 
    mp["lokesh"] = 67;

    for(auto p : mp){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<endl;

    cout<<mp["lokesh"]<<endl; // 67

    cout<<mp.size()<<endl;
    mp.erase("raghav"); 
    cout<<mp.size()<<endl;

    for(auto p : mp){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<endl;

    if(mp.find("Harsh")!=mp.end()){
        cout<<"present";
    }
    else{
        cout<<"Not present";
    }
}


