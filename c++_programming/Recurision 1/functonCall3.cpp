#include<iostream>
using namespace std;
   // segmentation fault - infinite times
// void fun(){
//     cout<<"Hello PW"<<endl;
//     fun();
// }
// int main(){
//     fun();
// }

    // solution
void fun(int n){
    if(n==0) return;
    cout<<"Hello PW"<<endl;
    fun(n-1);
}
 
int main(){
    fun(3);
}