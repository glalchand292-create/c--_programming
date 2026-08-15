#include<iostream>
#include<queue>
using namespace std;
int main(){
    int arr[] = {10,20,-4,6,18,24,105,118};
    int n = sizeof(arr)/sizeof(arr[0]);

    // Brute force
    priority_queue<int, vector<int>, greater<int> >pq; 
    for(int i=0;i<n;i++){ // O(n*logn)
        pq.push(arr[i]);  // because -> O(log1+ log2 + log2 + ---+ logn) = O((log(n!))
    }
    int k = 3;
    for(int i=1;i<k;i++){ //O(k*logn)
        pq.pop();
    }
    cout<<pq.top(); // O(1)

    // Total T.C -> O(nlogn + klogn) ~ O(nlogn) b/w k<=n
    // so not a good solution
    
}