#include<iostream>
#include<vector>
using namespace std;
// void change(vector<int> a){ // a -> 9 7 8 3
//     a[0] = 100; // a - > 100 7 8 3
//     for(int i=0;i<a.size();i++){
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//     vector<int> v;
//     v.push_back(9);
//     v.push_back(7);
//     v.push_back(8);
//     v.push_back(3);
//     for(int i=0;i<v.size();i++){
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;
//     change(v);
//     for(int i=0;i<v.size();i++){
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;

// }


   // pass by referance in vector? -> &


void change(vector<int>& a){ // a -> not a new vector, it points to v
    a[0] = 100; // a - > 100 7 8 3
    cout<<endl;
}
int main(){
    vector<int> v;
    v.push_back(9);
    v.push_back(7);
    v.push_back(8);
    v.push_back(3);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    change(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

}

 

  


