#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    // int arr[] = {6,5,3,2,8,10,9};
    // int k = 3;

    int arr[] = {10,9,8,7,4,70,60,50};
    int k = 4;

    int n = sizeof(arr)/4;
    
    priority_queue<int, vector<int>, greater<int> > pq; // minHeap  
    int idx = 0;
    for(int i=0;i<n;i++){ 
        pq.push(arr[i]);
        if(pq.size()>k){
            arr[idx++] = pq.top();
            pq.pop();
        } 
    }
    while(pq.size()>0){ 
        arr[idx++] = pq.top();
        pq.pop();
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }


    // no need for extra vector just maintain idx in array
    // T.C = O(n*logk)
    // S.C = O(k) , extra
    
}