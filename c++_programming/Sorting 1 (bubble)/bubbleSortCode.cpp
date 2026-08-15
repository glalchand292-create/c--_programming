#include<iostream>
using namespace std;
int main(){
    int arr[] = {5,-4,6,0,2,1,99,-80};
    int n = 8;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
// // bubble sort -> T.C = O(n^2) , but extra no of ops 
//     for(int i=1;i<n;i++){ // n-1 passes
//         // traverse in each pass
//         for(int j=0;j<n-1;j++){
//             if(arr[j]>arr[j+1]){ //swap
//                 // int temp = arr[j];
//                 // arr[j] = arr[j+1];
//                 // arr[j+1] = temp;
//                       // OR
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }


// // bubble sort 2 -> T.C = O(n^2) same , no of ops ↓ 
//     for(int i=0;i<n-1;i++){ // n-1 passes
//         // traverse in each pass
//         for(int j=0;j<n-1-i;j++){
//             if(arr[j]>arr[j+1]){ //swap
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }


// bubble sort optimised -> T.C = O(n^2) in avg or wrost case && T.C = O(n) in best case , no of ops ↓ 
    for(int i=0;i<n-1;i++){ // n-1 passes
        // traverse in each pass
        bool flag = true;
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){ //swap
                swap(arr[j],arr[j+1]);
                flag = false; // sorted nhi tha so swap hua
            }
        }
        if(flag==true){ // swap didn't happen
            break;
        }
    }

    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }


// 
}

