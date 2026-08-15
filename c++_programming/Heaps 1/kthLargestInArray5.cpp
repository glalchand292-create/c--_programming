#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int, vector<int>, greater<int> > pq; // minHeap
    int arr[] = {10,20,-4,6,18,24,105,118};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 4;
    for(int i=0;i<n;i++){
        pq.push(arr[i]);
        if(pq.size()>k) pq.pop(); // min ele udte jayenge
    }
    cout<<pq.top();

    // T.C = O(nlogk)
    // S.C = O(k) -> extra space
}