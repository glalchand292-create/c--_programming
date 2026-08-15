#include<iostream>
#include<vector>
using namespace std;
class Queue{
public:
    int f; // front
    int b; // back
    vector<int> arr;
    Queue(int val){
        f = 0;
        b = 0;
        vector<int> v(val);
        arr = v;
    }

    void push(int val){
        if(b==arr.size()){
            cout<<"Queue is Full!"<<endl;
            return;
        }
        arr[b] = val;
        b++;
    }

    void pop(){
        if(b-f==0){ // size = b - f
            cout<<"Queue is Empty!";
            return;
        } 
        f++;
    }

    int front(){
        if(b-f==0){ // size = b - f
            cout<<"Queue is Empty!";
            return -1;
        }
        return arr[f];
    }

    int back(){
        if(b-f==0){ // size = b - f
            cout<<"Queue is Empty!";
            return -1;
        }
        return arr[b-1];
    }

    int size(){
        return b-f;
    }

    bool empty(){
        if(b-f== 0) return true;
        else return false;
    }

    void display(){
        for(int i=f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Queue q(5);
    q.push(10); // 10
    q.push(20); // 10 20
    q.push(30); // 10 20 30
    q.push(40); // 10 20 30 40
    q.display(); // 10 20 30 40
    q.push(50); // 10 20 30 40 50
    q.push(60); // Queue is Full!
    q.display(); // 10 20 30 40 50
    q.pop();
    q.display(); // 20 30 40 50
}