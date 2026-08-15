#include<iostream>
using namespace std;
class Node{ // user defined data type = data ko store krne ke liye banaya hua data type
public: 
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class Queue{ // user defined data structure = data ko arrange krne ka tareeka
public:
    Node* head; // members
    Node* tail;
    int size;
    Queue(){ // constructor
        head = tail = NULL; 
        size = 0;
    }

    void push(int val){ // insertAtTail
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    void pop(){ // deleteAtHead
        if(size==0){
            cout<<"Queue is Empty!"<<endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        size--;
        delete(temp); // wastage nhi ho rhi
    }

    int front(){
        if(size==0){
            cout<<"Queue is Empty!"<<endl;
            return -1;

        }
        return head->val;
    }

    int back(){
        if(size==0){
            cout<<"Queue is Empty!"<<endl;
            return -1;
            
        }
        return tail->val;
    }

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

    int s(){ // size
        return size;
    }

    bool empty(){
        if(size==0) return true;
        else return false;
    }
};

int main(){
    Queue q;
    q.pop();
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
    cout<<q.s(); // 5
}