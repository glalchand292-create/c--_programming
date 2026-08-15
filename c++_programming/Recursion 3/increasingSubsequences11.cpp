#include<iostream>
#include<vector>
using namespace std;
void printSubset(int arr[], int n, int idx, vector<int> ans, int k){ 
    if(idx==n){
        if(ans.size()==k){
            for(int i=0;i<ans.size();i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
        return;
    }
    if(ans.size() + (n-idx) < k) return ;// not possible to form subsequence of length k, T.C better 
    printSubset(arr,n,idx+1,ans,k); // call when vector is empty
    ans.push_back(arr[idx]);
    printSubset(arr,n,idx+1,ans,k); // call after push_back
}
int main(){
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    int k = 3; // kitne ki sequence 
    printSubset(arr,n,0,v,k);

}
// Subarray -> Continuous elements
// [1, 2, 3, 4] = [1,2], [2,3], [2,3,4], [4]
// Subsequence -> Order same, continuous hona zaroori nahi
// [1, 2, 3, 4] = [1,3], [1,2,4], [2,4], [1,3,4]
// Subset -> Elements ka koi bhi selection, order matter nahi karta
// [1,2,3] = {}, {1}, {2}, {3}, {1,2}, {1,3}, {2,3}, {1,2,3} 
// {1,3} aur {3,1} mathematically same subset hain.
// Substring -> Contiguous sequence of characters within a string.
// "hello" = "h", "he", "ell", "llo", "hello"
