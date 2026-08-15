#include<iostream>
#include<queue>
using namespace std;
class Node{ // This is a TreeNode
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
}; 

int levels(Node* root){
    if(root==NULL) return 0;
    return 1 + max(levels(root->left),levels(root->right));
}

void nthLevel(Node* root, int curr, int level){ // root, current level, required level
    if(root==NULL) return ; // base case
    if(curr==level) cout<<root->val<<" "; // root 
    nthLevel(root->left, curr+1, level); // left
    nthLevel(root->right, curr+1, level); // right
    return; 
}
// optimized code, // print left to right
void nthLevelOpz(Node* root, int curr, int level){ // root, current level, required level
    if(root==NULL) return ; // base case
    if(curr==level){ // root
        cout<<root->val<<" ";
        return; // jha se call laga tha wahi wapas pahunch jayega 
    }  
    nthLevelOpz(root->left, curr+1, level); // left
    nthLevelOpz(root->right, curr+1, level); // right
    return; 
}

// print right to left 
void nthLevelRev(Node* root, int curr, int level){ // root, current level, required level
    if(root==NULL) return ; // base case
    if(curr==level){ // root
        cout<<root->val<<" ";
        return; // jha se call laga tha wahi wapas pahunch jayega 
    }  
    nthLevel(root->right, curr+1, level); // right
    nthLevel(root->left, curr+1, level); // left
    return; 
}

void levelOrder(Node* root){
    int n = levels(root);
    for(int i=1;i<=n;i++){
        nthLevelOpz(root,1,i);
        cout<<endl;  
    }
}
 
void levelOrderQueue(Node* root){ // BFS
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }
    cout<<endl;
}
void levelOrderQueueRev(Node* root){
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->right!=NULL) q.push(temp->right);
        if(temp->left!=NULL) q.push(temp->left);
    }
    cout<<endl;
}

int main(){
    Node* a = new Node(1); // root
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(15);
    Node* f = new Node(6);
    Node* g = new Node(7); 
    a->left = b;
    a->right = c; 
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    // level order traversal
    nthLevel(a,1,1);
    nthLevel(a,1,2);
    nthLevel(a,1,3);
    cout<<endl;

    levelOrder(a); 
    levelOrderQueue(a);
    levelOrderQueueRev(a);



}
