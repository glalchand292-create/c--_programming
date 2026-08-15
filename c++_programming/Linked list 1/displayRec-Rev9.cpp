#include<iostream>

using namespace std;
class Node { // Linked list node
public:
    int val;
    Node* next;

    // Constructor
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
 // recursive way
void displayRec(Node* head){
    if(head == NULL) return; // base case
    cout<<head->val<<" "; // kaam
    displayRec(head->next); // call
} 
// reverse display
void reverseDisplayRec(Node* head){
    if(head == NULL) return; // base case
    reverseDisplayRec(head->next); // call
    cout<<head->val<<" "; // kaam
} 
// insert at end
void insertAtEnd(Node* head, int val){
    Node* t = new Node(val);
    while(head->next!=NULL) head = head->next;
    head->next = t;
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e; 

    displayRec(a); // recursion
    cout<<endl;
    reverseDisplayRec(a);
    cout<<endl;
    insertAtEnd(a,80);
    displayRec(a);


}