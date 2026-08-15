#include<iostream>
#include<climits>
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
Node* construct(int arr[], int n){
    queue<Node*> q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i = 1;
    int j = 2;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        Node* l; // left
        Node* r; // right
        if(arr[i]!=INT_MIN) l = new Node(arr[i]);
        else l = NULL;
        if(j!=n && arr[j]!=INT_MIN) r = new Node(arr[j]);
        else r = NULL;

        temp->left = l;
        temp->right = r;

        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);

        i+=2;
        j+=2;
    }
    return root;
}

void predecessor(Node* root){
    if(root == NULL || root->left == NULL){
        cout << "No Predecessor";
        return;
    }

    Node* pred = root->left;
    while(pred->right != NULL)
        pred = pred->right;

    cout << pred->val;
}

void successor(Node* root){
    if(root == NULL || root->right == NULL){
        cout << "No Successor";
        return;
    }

    Node* succ = root->right;
    while(succ->left != NULL)
        succ = succ->left;

    cout << succ->val;
}

int main(){
    int arr[] = {10, 5, 20, 2, 8, 15, 25, INT_MIN, 4, INT_MIN, INT_MIN, 12,INT_MIN,
    3, INT_MIN, INT_MIN, 13};

    int n = sizeof(arr) / sizeof(arr[0]);
    Node* root = construct(arr, n);

    predecessor(root);
    cout<<endl;
    successor(root);


}
// works only for root not works generally
// 19:00