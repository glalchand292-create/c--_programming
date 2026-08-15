#include<iostream>
using namespace std;
int main(){
    int a = 15;
    int* ptr = &a;
    // int b = ++(*ptr); // pre increament(first increment then gives value in b)
    int b = (*ptr)++; // post increament(first gives value in b then increment in *ptr)
    cout<<a<<" "<<b;

}