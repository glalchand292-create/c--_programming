#include<iostream>
using namespace std;

int printPath(int row, int col){
    if(row<1 || col<1) return 0;
    if(row==1 && col==1) return 1;
    return printPath(row,col-1) + printPath(row-1,col);
}
int main(){
    cout<<printPath(3,4);    
}