#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int> temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
}

// Pass stack by reference (&) so that changes made inside the function
// are reflected in the original stack and no extra copy is created.
void pushAtBottom(stack<int>& st, int val){ 
    stack<int> temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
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
    print(st);
    cout<<endl;

    pushAtBottom(st,80);
    print(st);
    cout<<endl;
    
    pushAtBottomRec(st,90);
    print(st);
    

}