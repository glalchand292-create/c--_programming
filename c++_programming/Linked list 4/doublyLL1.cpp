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

// SC = O(1)
void displayF(Node *head){
    while(head){ // while(head!=NULL)
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}
void displayR(Node *tail){
    while(tail){ // while(head!=NULL)
        cout<<tail->val<<" ";
        tail = tail->prev;
    }
    cout<<endl;
}


// singly LL problem -> due to rec -> SC = O(n)
void displayRecF(Node* head){
    if(head==NULL) return;
    cout<<head->val<<" ";
    displayRecF(head->next);
}
void displayRecR(Node* head){
    if(head==NULL) return;
    displayRecR(head->next);
    cout<<head->val<<" ";
    
}


int main(){
    // 10 20 30 40 50
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    Node *e = new Node(50);
    // forward connection
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    // backward connection
    e->prev = d;
    d->prev = c;
    c->prev = b;
    b->prev = a;

    displayF(a); // forward display
    displayR(e); // reverse display -> benifit = backward m bhi SC = O(1)

    displayRecF(a); // forward display(recursively)
    cout<<endl;
    displayRecR(a); // reverse display(recursively)
}