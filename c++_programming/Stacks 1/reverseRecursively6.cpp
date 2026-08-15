#include<iostream>
#include<stack>
using namespace std;
void displayRev(stack<int>& st){  
    if(st.size()==0) return;
    int x = st.top(); // har call ke baad x uss function ka local variable banega
    cout<<x<<" "; // printing jab recursion neeche ja rahi hoti hai tab
    st.pop();
    displayRev(st);
    st.push(x); // st m push recursion wapas aa rahi hoti hai tab
}

void display(stack<int>& st){  
    if(st.size()==0) return;
    int x = st.top(); 
    st.pop();
    display(st); // call
    cout<<x<<" "; // kaam
    st.push(x); 
}

void pushAtBottomRec(stack<int>& st, int val){
    if(st.size()==0){
        st.push(val);
        return;
    } 
    int x = st.top();
    st.pop();
    pushAtBottomRec(st,val);
    st.push(x);
}

int main(){
    stack<int> st;
    stack<int> temp;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    displayRev(st); // reverse
    cout<<endl;

    display(st);
    cout<<endl;

    pushAtBottomRec(st,90);
    display(st);

    
}