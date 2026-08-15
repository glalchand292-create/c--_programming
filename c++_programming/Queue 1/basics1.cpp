#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    // push
    // pop
    // front -> top
    // size, empty
    // back
    q.push(10); // 10
    q.push(20); // 20 10
    q.push(30); // 30 20 10
    q.push(40); // 40 30 20 10
    q.push(50); // (push) ->  50 40 30 20 10 -> (pop)
    cout<<q.front()<<endl; // 10
    cout<<q.back()<<endl; // 50
    cout<<q.size()<<endl; // 5
    q.pop(); // 50 40 30 20
    cout<<q.front()<<endl; // 20



}