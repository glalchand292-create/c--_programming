#include<iostream>
using namespace std;
void fun(int x = 8, bool y = true){ // 7,8 is default values of x,y
    cout<<x<<" "<<y;

}
int main(){
    // int x = 4;
    // int y = 6;
    fun(false);

}