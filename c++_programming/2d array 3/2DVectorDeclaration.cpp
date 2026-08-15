#include<iostream>
#include<vector>
using namespace std;
int main(){
    // // 1D vector
    // vector<int> v(5,2); // 5 -> vector size, 2 -> all 5 box have value 2
    // cout<<v[0]<<" ";
    // cout<<v[1]<<" ";
    // cout<<v[2]<<" ";
    // cout<<v[3]<<" ";
    // cout<<v[4]<<" ";

    // 2D vector
    vector< vector<int> > v(3,vector<int> (4,2)); // (1 vector ke andr '3 vectors' h, (unn 3 vectors ka size -'4' , with initial values '2'))
    // cout<<v[2][2]; -> 2
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<v.size()<<endl; // -> row size of vector
    cout<<v[0].size()<<endl; // col size of vector - - v[0],v[1],v[2] all have same colm size - 4 ( b/w humne diya h)
    cout<<v[2].size();

    
}