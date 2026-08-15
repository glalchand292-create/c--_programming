#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st; 
    st.push(10); // 10
    st.push(20); // 20 10
    st.push(30); // 30 20 10
    cout << st.size() << endl;

    st.pop(); // 20 10 
    cout << st.size() << endl;

    cout << st.top() << endl; // 20
    
    if(st.empty() == true) cout << "stack is empty" << endl;
    else cout << "stack is not empty" << endl;

    stack<int> s1;
    stack<int> s2;
    s1.push(1); // 1
    s1.push(2); // 2 1
    s2.push(10); // 10
    s2.push(20); // 20 10
    s1.swap(s2); //
    cout << s1.top() << endl;


}