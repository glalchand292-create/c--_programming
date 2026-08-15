#include<iostream>
#include<queue>
using namespace std;

int main(){
    // max-heap -> max value in pq -> gives highest priority
    priority_queue<int> pq;
    pq.push(10); // 10
    pq.push(25); // 25 10
    pq.push(69); // 69 25 10
    pq.push(21); // 69 25 21 10

    // top element -> highest priority element
    cout << pq.top() << endl; // 69

    pq.pop(); // highest priority element pop -> 25 21 10
    cout << pq.top() << endl; // 25

    cout << pq.size() << endl; // 3

    if(pq.empty() == true) cout << "PQ is empty" << endl;
    else cout << "PQ is not empty" << endl;

    // swap also exist


    
    // min-heap -> min value in pq -> gives highest priority
    priority_queue<int,vector<int>, greater<int> > PQ ;
    PQ.push(100); // 100
    PQ.push(50); // 50 100
    PQ.push(75); // 50 75 100
    PQ.push(120); // 50 75 100 120

    cout << PQ.top() << endl; // 50
    PQ.pop(); // 75 100 120 
    cout << PQ.top() << endl; // 75


}