#include<iostream>
using namespace std;

int maze(int sr, int sc, int er, int ec){ // starting,ending,row,column
    if(sr>er || sc>ec) return 0;
    if(sr==er || sc==ec) return 1;
    // int rightWays = maze(sr,sc+1,er,ec);
    // int downWays = maze(sr+1,sc,er,ec);
    // int totalWays = rightWays + downWays;
    // return totalWays;
        // OR
    return  maze(sr,sc+1,er,ec) + maze(sr+1,sc,er,ec);
}
int main(){
    cout<<maze(0,0,2,2)<<endl;
    cout<<maze(0,0,1,2)<<endl;
    return 0;
}