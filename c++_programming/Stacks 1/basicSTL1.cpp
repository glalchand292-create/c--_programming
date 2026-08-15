#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    cout<<st.size()<<endl; // 0
    st.push(10); // 10
    cout<<st.size()<<endl; // 1
    st.push(20); // 20 10
    cout<<st.size()<<endl; // 2
    st.push(30); // 30 20 10
    st.push(40); // 40 30 20 10
    st.push(50); // 50 40 30 20 10
    st.push(60); // 60 50 40 30 20 10
    cout<<st.size()<<endl; // 6
    st.pop(); // 50 40 30 20 10
    cout<<st.size()<<endl; // 5
    cout<<st.top()<<endl; // 50
    

    // priint all elements of a stack in reverse order -> problem(emptying the stack)
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    } // 50 40 30 20 10
    cout<<endl;
    cout<<st.size()<<endl; // 0


    // how to get the elements back in stack after printing/popping with O(n) extra space
    stack<int> temp;
    st.push(100);
    st.push(200);
    st.push(300);
    st.push(400);
    st.push(500);
    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();
    }
    // putting elements back from temp to st
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl;
    cout<<st.top()<<" "<<st.size()<<endl;



    // printing all elements in right order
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