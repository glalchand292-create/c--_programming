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
int main(){
    Node* a = new Node(10); // a naam ka dabba jisme new node (joh banaya h) ka address store hua
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    // node ko attach kiya ek doosre se
    a->next = b;
    b->next = c;
    c->next = d;

    cout << a->next->val << endl; // value at b
    cout << a->next->next->val << endl; // value at c

    // traversing
    // puri list ko display krwa rhe h ek temporary node ki madad se
    Node* temp = a;
    while(temp!= NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }

}