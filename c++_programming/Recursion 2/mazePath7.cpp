#include<iostream>
using namespace std;

void printPath(int sr, int sc, int er, int ec, string s){
    if(sr>er || sc>ec) return;
    if(sr==er && sc==ec){ // destination reached
        cout<<s<<endl;
        return;
    }
    printPath(sr,sc+1,er,ec,s+'R'); // Right
    printPath(sr+1,sc,er,ec,s+'D'); // down
}
int main(){
    printPath(1,1,3,3,"");
    return 0;
}