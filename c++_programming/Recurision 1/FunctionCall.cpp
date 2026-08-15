#include<iostream>
using namespace std;
void greet(){
    cout<<"Good Morning"<<endl;
    cout<<"How are you"<<endl;
}
int product(int a, int b){
    return a*b;
}

int main(){
    cout<<product(2,4);
    cout<<endl;
    greet();

// built in function
    int a = 6;
    int b = 8;
    cout<<a<<" "<<b<<endl;

    swap(a,b);
    cout<<a<<" "<<b<<endl;

    cout<<max(a,b);

}