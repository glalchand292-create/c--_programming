#include<iostream>
#include<set>
using namespace std;

int main(){
        set<int> s;
        s.insert(5);
        s.insert(3);
        s.insert(7);
        for(auto ele : s){
            cout<<ele<<" "; // print in ascending order, either insert in any order
        }

        // searching, insertion , deletion -> T.c = O(logn) implementation just like an balance binary search tree


}