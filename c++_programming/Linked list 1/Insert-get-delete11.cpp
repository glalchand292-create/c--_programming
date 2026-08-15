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
class LinkedList { // user defined data structure = data ko arrange krne ka tareeka
public:
    Node* head; // members
    Node* tail;
    int size;
    LinkedList(){ // constructor
        head = tail = NULL; 
        size = 0;
    }

    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head = temp; 
        }
        size++;
    }

    void insertAtIdx(int idx, int val){
        if(idx<0 || idx>size)  cout<<"Invalid"<<endl;
        else if(idx==0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else{
            Node* t = new Node(val);
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            t->next = temp->next; // dono ko link kiya taki list kho na jaye
            temp->next = t;
            size++;
        }
    }

    
    // linked list me indexing 0-based hoti
    int getAtIdx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invalid idx ";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            Node* temp = head;
            for(int i=1;i<=idx;i++){
                temp = temp->next;
            }
            return temp->val;
        }
    }

    void deleteAtHead(){
        if(size==0) cout<<"List is Empty!";
        else if(size>=1){
            head = head->next;
            size--;
        }
    }

    void deleteAtTail(){
        if(size==0) cout<<"List is empty";
        Node* temp = head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next = NULL;
        tail = temp;
        size--;
    }

    void deleteAtIdx(int idx){
        if(idx<0 || idx>=size) cout<<"Invalid idx"; 
        else if(idx==0) return deleteAtHead();
        else if(idx==size-1) return deleteAtTail();
        else{
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size--;
        }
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
    // int* arr = new int arr[5]; // dynamic memory allocation
    
    LinkedList ll; // { }
    cout<<ll.size<<endl;
    ll.insertAtTail(10); // {10->NULL}
    ll.display();
    cout<<ll.size<<endl;
    ll.insertAtTail(20); // {10->20->NULL}
    ll.display();
    cout<<ll.size<<endl;
    ll.insertAtTail(30); // {10->20->30->NULL}
    ll.display();
    cout<<ll.size<<endl;

    ll.insertAtHead(99); // {99->10->20->30->NULL}
    ll.display(); 
    cout<<ll.size<<endl;
    ll.insertAtHead(89); // {89->99->10->20->30->NULL}
    ll.display(); 
    cout<<ll.size<<endl;

    ll.insertAtIdx(3,17); // {89->99->10->17->20->30->NULL}
    ll.display(); 
    cout<<ll.size<<endl;

    cout<<ll.getAtIdx(3)<<endl; // 17
    cout<<ll.getAtIdx(-1)<<endl; // Invalid idx -1

    ll.deleteAtHead();
    ll.display(); // {99->10->17->20->30->NULL}
    cout<<ll.size<<endl;

    ll.deleteAtTail();
    ll.display(); // {99->10->17->20->NULL}
    cout<<ll.size<<endl;

    ll.deleteAtIdx(2); // {99->10->20->NULL}
    ll.display(); 
    cout<<ll.size<<endl; 



}