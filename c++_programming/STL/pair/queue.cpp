#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(10); // 10
    q.push(20); // 10 20
    q.push(30); // 10 20 30
    q.push(40); // 10 20 30 40
    cout << q.size() << endl;
    
    q.pop(); // 20 30 40
    cout << q.size() << endl;

    if(q.empty() == true){
        cout << "queue is empty" << endl;
    }
    else {
        cout << "queue is not empty" << endl;
    }

    cout << "Front -> " << q.front() << endl;
    cout << "back -> " << q.back() << endl;


    queue<int> first;
    queue<int> second;
    first.push(10);
    first.push(20);
    second.push(100);
    second.push(200);
    first.swap(second);
    cout << first.front() << " " << first.back() << endl;
    


    
    
    

}
