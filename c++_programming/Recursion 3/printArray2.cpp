#include<iostream>
#include<vector>
using namespace std;

void display1(int arr[],int n, int idx){
    if(idx==n) return;
    cout<<arr[idx]<<" ";
    display1(arr,n,idx+1);
}

void display2(vector<int> &v, int idx){ // & -> so no copy form
    if(idx==v.size()) return;
    cout<<v[idx]<<" ";
    display2(v,idx+1);
   
}

    
int main(){
   int arr[] = {2,1,6,3,9,0,2,7};
   int n = sizeof(arr)/sizeof(arr[0]); // length of array
   cout<<n<<endl;
    
   // for loop
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
    cout<<endl;
    
    // for-each loop
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;

    // while loop
    int i = 0;
    while(n>i){
        cout<<arr[i]<<" ";
        i++;
    }
    cout<<endl;

    // OR
    int j = 0;
    while(n>j) cout<<arr[j++]<< " ";
    cout<<endl;

    // recursion (array display)
    display1(arr,n,0); // array, array size, index
    cout<<endl;

    // recursion (vector display)
    vector<int> v(n);
    for(int i=0;i<n;i++){
        v[i] = arr[i];
    }
    display2(v,0); 



}