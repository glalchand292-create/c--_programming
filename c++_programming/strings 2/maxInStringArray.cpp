#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr[] = {"0123","0023","456","00812","940","002901"};
    string Smax = arr[0];
    int max = stoi(arr[0]);
    for(int i=1;i<=5;i++){
        int x = stoi(arr[i]);
        if(x>max){
            max = x;
            Smax = arr[i];
        }
    }
    cout<<max<<endl<<Smax;
}    