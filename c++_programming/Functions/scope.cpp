#include<iostream>
using namespace std;
int a = 9; // global variable(all these function can access 'a')
void f(){
    cout<<a;
}
int main(){
    cout<<a<<endl;
    int a = 2;
    cout<<a<<endl; // local variable(only excess itself func.)
    f();

}

     