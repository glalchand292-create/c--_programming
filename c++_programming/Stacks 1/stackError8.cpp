#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st; 
    st.pop(); // underflow -> because stack is empty
    cout<<st.top(); // underflow

} 