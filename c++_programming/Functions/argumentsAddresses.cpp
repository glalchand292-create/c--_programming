#include<iostream>
using namespace std;
void fun(int x, int y){
    cout<<"address of fun x "<<&x<<endl;
    cout<<"address of fun y "<<&y<<endl;

}
int main(){
    int x = 3;
    int y = 7;
    cout<<"address of main wala x "<<&x<<endl;
    cout<<"address of main wala y "<<&y<<endl;
    fun(x,y);
}

     // isse pta chala ki dono 'x' and dono 'y' alag h.