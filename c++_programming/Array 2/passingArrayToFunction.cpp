#include<iostream>
using namespace std;
//void display(int a[], int size){ 
void display(int* a, int size){  // b/c recieve array ka address ho rha h naki array
    for(int i=0;i<=size-1;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return;
}
void change(int b[], int size){ // int* b;
    b[0] = 100;

}
int main(){
    int arr[5] = {1,4,2,7,46};
    int size = sizeof(arr)/sizeof(arr[0]);
    //accessing the elements of array in another function
    //updation, pass by value / reference ?
    display(arr, size); //calling
    change(arr, size);
    display(arr, size);



}

