#include<iostream>
#
#include<string>
using namespace std;
void permutations(string ans, string original){
    if(original==""){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<original.length();i++){
        char ch = original[i];
        string left = original.substr(0,i);
        string right = original.substr(i+1);
        permutations(ans+ch,left+right); 
    }
}
int main(){
   string str = "abcde";
   permutations("",str);
//    // c ka idx 2 h, stringth len = 5 so idx -> (0-4)
//    string left = str.substr(0,2);
//    cout<<left<<endl;
//    string right = str.substr(2+1);
//    cout<<right<<endl;

}