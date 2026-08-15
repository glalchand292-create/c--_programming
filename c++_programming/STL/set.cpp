// SETS -> Does not store duplicate element only store data of unique element
// unordered_set -> o(1)
// ordered_set-> o(logn)
#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main(){

    unordered_set<int> st;
    st.insert(10);
    st.insert(15);
    st.insert(8);
    st.insert(4);
    st.insert(4);

    // traverse
    unordered_set<int>::iterator it = st.begin();
    while(it != st.end()){
        cout << *it << " ";
        it++;
    } cout << endl;

    if(st.empty() == true) cout << "Set is empty" << endl;
    else cout << "Set is not empty" << endl;


    if(st.find(15) != st.end()) cout << "Found" << endl;
    else cout << "not Found" << endl;

    if(st.count(15) == 1) cout << "mil gaya ji" << endl;
    if(st.count(15) == 0) cout << "koni milo re" << endl;
    

    cout<< st.size() << endl; // 4
    st.clear();
    cout<< st.size() << endl; // 0
    st.erase(st.begin(), st.end());
    cout<< st.size() << endl; // 0


    // same like ordered_map , ordered_set works -> gives in sorted order




    


}