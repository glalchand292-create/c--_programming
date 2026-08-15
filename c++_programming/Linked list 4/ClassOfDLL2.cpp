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
class DLL { 
public:
    Node* head;
    Node* tail;
    int size;
    DLL(){ 
        head = tail = NULL; 
        size = 0;
    }

    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail; // extra
            tail = temp;
        }
        size++;
    }

    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head->prev = temp; // extra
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
            t->prev = temp; // extra
            t->next->prev = t; // extra
            size++;
        }
    }

    void deleteAtHead(){
        if(size==0) cout<<"List is Empty!";
        head = head->next;
        if(head!=NULL) head->prev = NULL; // extra
        if(head==NULL) tail = NULL; // extra
        size--;
    }

    void deleteAtTail(){
        if(size==0) cout<<"List is empty";
        else if(size==1){ // extra
            deleteAtHead();
            return;
        }
        // Modify
        Node* temp = tail->prev;
        temp->next = NULL;
        tail = temp;
        size--;
    }

    void deleteAtIdx(int idx){
        if(size==0) {
            cout<<"Empty List!";
            return;
        }
        else if(idx<0 || idx>=size) cout<<"Invalid idx"; 
        else if(idx==0) return deleteAtHead();
        else if(idx==size-1) return deleteAtTail();
        else{
            if(idx<size/2){
                Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            temp->next->prev = temp; // extra
            size--;
            }
            
        }
    }

     int getAtIdx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invalid idx ";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{ // modify
            if(idx<size/2){
                Node* temp = head;
                for(int i=1;i<=size-idx;i++){ 
                    temp = temp->next;
                }
                return temp->val;
            }
            else{
                Node* temp = tail;
                for(int i=1;i<=size-idx;i++){
                    temp = temp->prev;
                }
                return temp->val;
            }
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

    DLL list; // DLL -> class, list -> object . DLL list = DLL class ka ek object bana diya jiska naam list hai
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(40);
    list.insertAtTail(50);
    list.insertAtTail(60);
    list.display(); // NULL<- 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 ->NULL

    list.insertAtTail(70);
    list.display(); // 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 <-> 70

    list.insertAtHead(50);
    list.display(); // 50 <-> 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 <-> 70

    list.insertAtIdx(2,60);
    list.display(); // 50 <-> 10 <-> 60 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 <-> 70

    list.deleteAtHead();
    list.display();  // 10 <-> 60 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 <-> 70

    list.deleteAtTail();
    list.display();  // 10 <-> 60 <-> 20 <-> 30 <-> 40 <-> 50 <-> 60 

    list.deleteAtIdx(2);
    list.display();  // 10 <-> 60 <-> 30 <-> 40 <-> 50 <-> 60 

    cout<<list.getAtIdx(2)<<endl; // 30
    cout<<list.getAtIdx(4); // 50

}

// deleteAtIdx and getAtIdx ko bhi size wale factor se optimise krna h
