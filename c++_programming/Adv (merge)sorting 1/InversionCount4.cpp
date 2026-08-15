#include<iostream>
#include<vector>
using namespace std;
// efficient solution

int count = 0; // global variable
// inversion count
int inversion(vector<int>&a, vector<int>&b){
    int counting = 0;
    int i = 0; // a
    int j = 0; // b
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){
            counting += (a.size() - i);
            j++;
        }
        else{ // a[i]<=b[j]
            i++;
        }  
    }
    return counting;
}
void merge(vector<int> &a, vector<int> &b, vector<int> &res){
    int i = 0, j = 0, k = 0;
    while(i<a.size() && j<b.size()){
        if(a[i]<=b[j]) res[k++] = a[i++];
        else res[k++] = b[j++];
    }
    if(i==a.size()) while(j<b.size()) res[k++] = b[j++];
    if(j==b.size()) while(i<a.size()) res[k++] = a[i++];
}
void mergeSort(vector<int> &v){
    int n = v.size();
    if(n==1) return;
    int n1 = n/2, n2 = n - (n/2);
    vector<int> a(n1), b(n2);

    for(int i=0;i<n1;i++){
        a[i] = v[i];
    }
    for(int i=0;i<n2;i++){
        b[i] = v[i+n1];
    }
    mergeSort(a); // recursion
    mergeSort(b);
    count += inversion(a,b); // now a & b sort ho gye h aur inhe merge krne se phele inki inversion count kr rhe h
    merge(a,b,v); // merge( 2 sorted array)
    a.clear(); // after merging removing of extra space 
    b.clear();

}
int main(){
    int arr[] = {5,1,3,0,4,9,6,}; // no. of inversion = 7
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergeSort(v);
    cout<<count;
}