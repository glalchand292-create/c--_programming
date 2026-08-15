#include<iostream> -
using namespace std;
class Node { // linked list node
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
    // 10 20 30 40
    Node a(10);
    Node b(20);  
    Node c(30); 
    Node d(40);
    
   a.next = &b;
   b.next = &c;
   c.next = &d;
   // d.next = NULL; // no need to write because already bydefault NULL inside constructor


    // a ka next se b ka address nikalta h na ki value, *(dereference operator) se uss address ki value aa jati h aur isme * val ko point out kr rha h toh value aa jayei
   cout << b.val << endl; // 20
   cout << (*(a.next)).val << endl;   // 20
   a.next->val = 70;
   cout<<b.val << endl; // 70
   cout<<(a.next)->val<<endl; // 70

  
   // a se d ki value print krwana
   cout<<(*((*((*(a.next)).next)).next)).val<<endl; // 40
   cout<<(((a.next)->next)->next)->val<<endl; // 40


   // puri list print krna
   Node temp = a;
   while(1){ // while loop mein kuch bhi dalne se loop infinite time run hoga(1, variable declare krna , true )
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        temp = *(temp.next);// *(address of b) = b
   }
   cout<<endl;

   cout<<&temp<<" "<<&a; // temp is the copy of a so address of both are different
   


    

}