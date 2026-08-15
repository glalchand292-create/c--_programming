#include<iostream>
#include<unordered_set> // hash set
using namespace std;

int main(){
    unordered_set<int> s;
    s.insert(0);
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5); 
    s.insert(5); // set unique ele ko store krta h 
    s.erase(2);
    cout<<s.size()<<endl; // 5 -> because set stores only unique ele

    // for each loop
    for(int ele : s){ // element in the set(s), int ele ko utho uss set s m se
        cout<<ele<<" ";
    }
    cout<<endl;

        // OR
    for(auto ele : s){ 
        cout<<ele<<" ";
    }
    cout<<endl;




    int target = 4;
    // s.find() -> it searches in the set, and if
    // it is not found then it returns the last element
    if(s.find(target)!=s.end()){ // here != -> target exists, == -> target not exist
        cout<<"exists"<<endl;
    }
    else{ // s.find(target)==s.end()
        cout<<"does not exist";
    }


}