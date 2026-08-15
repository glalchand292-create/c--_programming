// double ended queue, dono end se push & pop possible 
#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> dq;
    dq.push_back(10); // 10
    dq.push_back(20); // 10 20
    dq.push_back(40); // 10 20 40
    dq.push_front(100); // 100 10 20 40 
    dq.push_front(200); // 200 100 10 20 40 
    dq.push_front(300); // 300 200 100 10 20 40 

    dq.pop_front(); // 200 100 10 20 40 
    dq.pop_back(); // 200 100 10 20 

    cout << dq.size() << endl; // 4
    cout << dq.front() << endl; // 200
    cout << dq.back() << endl; // 20

    if(dq.empty() == true) cout << "Deque is empty" << endl;
    else cout << "Deque is not empty" << endl;

    deque<int>::iterator it = dq.begin();
    while(it != dq.end()){
        cout << *it << " ";
        it++;
    } cout << endl; // 200 100 10 20

    cout << dq[0] << endl; // 200
    cout << dq.at(2) << endl; // 10

    cout << dq.size() << endl; // 4
    dq.clear();
    cout << dq.size() << endl;  // 0

    dq.insert(dq.begin(), 101);
    cout << dq[0] << endl; // 101

    cout << dq.size() << endl;  // 1
    dq.erase(dq.begin(), dq.end());
    cout << dq.size() << endl;  // 0

    deque<int> first;
    deque<int> second;
    first.push_back(10); // 10
    first.push_back(20); // 10 20
    second.push_back(100); // 100
    second.push_back(200); // 100 200
    first.swap(second);
    cout << first.front() << " " << first.back() << endl;
    


    
}