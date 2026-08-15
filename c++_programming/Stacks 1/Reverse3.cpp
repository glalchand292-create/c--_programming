#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    // reversing an stack using an extra vector
    stack<int> st;
    vector<int> v;
    st.push(100);
    st.push(200);
    st.push(300);
    st.push(400);
    st.push(500);
    // v = {500, 400, 300, 200, 100}, stack -> vector -> stack
    while(st.size()>0){
        v.push_back(st.top());
        st.pop();
    }
    for(int i=0;i<v.size();i++){
        st.push(v[i]);
    }
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;


    
    // reversing an stack using an extra array
    stack<int> stack;
    int arr[5];
    int n = sizeof(arr)/sizeof(arr[0]);
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.push(40);
    stack.push(50);
    // v = {50, 40, 30, 20, 10}, stack -> array -> stack
    while(stack.size()>0){
        for(int i=0;i<n;i++){
            arr[i] = stack.top();
            stack.pop();
        } 
    }
    for(int i=0;i<n;i++){
        stack.push(arr[i]);
    }
    while(stack.size()>0){
        cout<<stack.top()<<" ";
        stack.pop();
    }
    
}