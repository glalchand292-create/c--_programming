#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *next;
    Node *prev; // extra for DLL
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL; // extra for DLL
    }

};
class Deque{ 
public:
    Node* head;
    Node* tail;
    int size;
    Deque(){ 
        head = tail = NULL; 
        size = 0;
    }

    void pushBack(int val){ // insertAtTail
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail; // extra
            tail = temp;
        }
        size++;
    }

    void pushFront(int val){ // insertAtHead
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp; // extra
            head = temp; 
        }
        size++;
    }

    void popFront(){ //  deleteAtHead
        if(size==0) cout<<"List is Empty!";
        head = head->next;
        if(head!=NULL) head->prev = NULL; // extra
        if(head==NULL) tail = NULL; // extra
        size--;
    }

    void popBack(){ // deleteAtTail
        if(size==0) cout<<"List is empty";
        else if(size==1){ // extra
            popFront();
            return;
        }
        // Modify
        Node* temp = tail->prev;
        temp->next = NULL;
        tail = temp;
        size--;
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

    int s(){ // size
        return size;
    }

    bool empty(){
        if(size==0) return true;
        else return false;
    }

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    Deque dq;
    dq.pushBack(10);
    dq.pushBack(20);
    dq.pushBack(30);
    dq.pushBack(40);
    dq.display();
    dq.popBack();
    dq.display();
    dq.popFront();
    dq.display();
    dq.pushFront(50);
    dq.display();
    cout<<dq.front()<<endl;
    cout<<dq.back()<<endl;
    
}


