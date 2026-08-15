#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& q){ // T.C =O(n), S.C = O(1)
    int n = q.size();
    for(int i=1;i<=n;i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}

void reverse(queue<int>& q){
    stack<int> st;
    // empty the queue into stack
    while(q.size()>0){
        int x = q.front();
        q.pop();
        st.push(x);
    }
    // empty the stack into queue
    while(st.size()>0){
        int x = st.top();
        st.pop();
        q.push(x);
    }
}

int main(){
    queue<int> q;
    // push, pop, front, back, size, empty
    q.push(10); 
    q.push(20); 
    q.push(30); 
    q.push(40);
    q.push(50); // (push) ->  50 40 30 20 10 -> (pop)
    q.pop(); // 50 40 30 20

    display(q); // 20 30 40 50
    reverse(q);
    display(q); // 50 40 30 20
    reverse(q);
    display(q); // 20 30 40 50



}