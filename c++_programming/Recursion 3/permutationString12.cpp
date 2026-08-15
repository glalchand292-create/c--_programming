#include<iostream>
#include<string>
using namespace std;

void permutations(string ans, string orignal){
    if(orignal==""){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<orignal.length();i++){ // jitni s ki length utni call 
        char ch = orignal[i]; 
        string left = orignal.substr(0,i);
        string right = orignal.substr(i+1);
        permutations(ans+ch, left+right);
    }
}
int main(){
    string str = "abc";
    permutations("",str);

    // string str = "abcde";
    // c ka idx hai 2, string len = 5 (0-4)
    // string left = str.substr(0,2);
    // cout<<left<<endl; 
    // string right = str.substr(2+1);
    // cout<<right<<endl;

        
        
    
    
}