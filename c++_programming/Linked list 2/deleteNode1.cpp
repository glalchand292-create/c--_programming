#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    } 
};
void deleteAtIdx(Node* head, Node* target){ // exception -> head node delete nhi hogi
    Node* temp = head;
    while(temp->next!=target){
        temp = temp->next;
    }
    temp->next = temp->next->next;

}
void display(Node* temp){
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next; 
    }
    cout<<endl;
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

    display(a);
    deleteAtIdx(a,a);
    display(a);
}