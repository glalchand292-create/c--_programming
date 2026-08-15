#include<iostream>
using namespace std;
// void swap(int &a, int&b) --> swap works
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    return;
}
int main(){
  int a,b;
  cin>>a>>b;
  swap(a,b);
  cout<<a<<" "<<b;
}

// swap doesn't work in function
// sloution in passByReference.cpp(pointers)
