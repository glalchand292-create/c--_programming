#include<iostream>
using namespace std;
class Node{ // user defined data type
public:
    int val;
    Node* next;
    Node(int val){ // constructor
        this->val = val;
        this->next = NULL;
    }
};
class Stack{ // user defines data structure
public:
    Node* head;
    int size;
    Stack(){ // constructor
        head = NULL;
        size = 0;
    }

    void push(int val){
        Node* temp = new Node(val);
        temp->next = head;
        head = temp;
        size++;
    }

    void pop(){
        if(head==NULL){
            cout<<"Stack is Empty!";
            return;
        }
        head = head->next;
        size--;
    }

    int top(){
        if(head==NULL){
            cout<<"Stack is Empty!";
            return -1;
        }
        return head->val;
    }

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

    // displaying linked list in right order (via recursion)
    void print(Node* temp){
        if(temp==NULL) return;
        print(temp->next);
        cout<<temp->val<<" ";
    }
    void displayRec(){
        Node* temp = head;
        print(temp);
        cout<<endl;
    }

};
int main(){
    Stack st;
    cout<<st.top()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    cout<<st.top()<<endl;
    st.display();
    st.displayRec();
}

// benefit of using linked list -> unlimited size 