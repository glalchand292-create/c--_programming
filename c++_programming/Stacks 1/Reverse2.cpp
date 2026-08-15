#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> st){
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}
int main(){
    // reverse a stack using two extra stack -> why(so that reverse comes in existing stack)
    stack<int> st;
    stack<int> temp;
    stack<int> rt;
    st.push(100);
    st.push(200);
    st.push(300);
    st.push(400);
    st.push(500); 
    print(st);
    // stack st [500 400 300 200 100] -> stack temp [100 200 300 400 500]
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    // stack temp [100 200 300 400 500] -> stack rt [500 400 300 200 100]
    while(temp.size()>0){
        rt.push(temp.top());
        temp.pop();
    }
    // stack rt [500 400 300 200 100] -> stack st [100 200 300 400 500]
    while(rt.size()>0){
        st.push(rt.top());
        rt.pop();
    }
    print(st);


   
    


}