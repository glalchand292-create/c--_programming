#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq; // maxHeap
    int arr[] = {10,20,-4,6,18,24,105,118};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 4; // 4th smallest ele?
    for(int i=0;i<n;i++){
        pq.push(arr[i]); // logk
        if(pq.size()>k) pq.pop(); // logk, max ele udte jayenge
    }
    cout<<pq.top();

    // T.C = O(n*2logk) ~ O(n*logk), n>k
    // S.C = O(n) -> total space
    // Auxillary space (A.S) or extra space = O(k)
}