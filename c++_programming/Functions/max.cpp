#include<iostream>
using namespace std;
int maxthree(int a, int b, int c){
    // int max;
    // if(a>b && a>c){
    //     max = a;
    // }
    // else if(b>c && b>a){
    //     max = b;
    // }
    // else max = c;
    // return max;

    if(a>b && a>c){
        return a;
    }
    else if(b>c && b>a){
        return b;
    }
    else return c;
}
int main(){
    int a = 200, b = 9, c = 700;
    cout<<maxthree(a,b,c);
}

     