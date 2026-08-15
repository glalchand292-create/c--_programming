#include<iostream>
#include<string>
using namespace std;
void printSubset(string ans, string original){
    if(original==""){
        cout<<ans<<endl;
        return;
    }
    char ch = original[0];
    printSubset(ans+ch, original.substr(1)); // original.substr(1)-> index 1 to the end.
    printSubset(ans,original.substr(1)); // 
}
int main(){
    string str = "abc";
    printSubset("",str);
}