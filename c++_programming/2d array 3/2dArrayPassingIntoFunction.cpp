#include<iostream>
#include<vector>
using namespace std;
void change(int a[]){ // size nhi denge tab bhi koi dikkat nhi.
    a[0] = 9;
}
void change2D(int arr[3][3]){ // both row and col ka size dena necessity h.
    arr[0][0] = 100;
}
int main(){
    // 1D array
    int a[3] = {1,2,3};
    cout<<a[0]<<endl;
    change(a);
    cout<<a[0]<<endl;

    // 2D array
    int arr[3][3] = {{1,2,3}, {4,5,6},{7,8,9}};
    cout<<arr[0][0]<<endl;
    change2D(arr);
    cout<<arr[0][0]<<endl;
}