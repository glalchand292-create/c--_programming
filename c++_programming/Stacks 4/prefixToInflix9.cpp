#include<iostream>
#include<stack>
#include<string>
using namespace std;
string solve(string val1, string val2, int ch){
    string s = "";
    // pre to in
    // infix : v1 op v2
    s += val1;
    s.push_back(ch);
    s += val2;
    return s;
    
}
int main(){
    string s = "-/*+79483"; // postfix expression
    // we need one stacks -> values
    stack<string> val;
    for(int i=s.length()-1;i>=0;i--){
        // check if s[i] is a digit (0-9)
        if(s[i]>=48 && s[i]<=57){ // digit
            val.push(to_string(s[i]-48));
        }
        else{ // s[i] it is -> +, -, /, *
            // kaam
            string val1 = val.top();
            val.pop();
            string val2 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top()<<endl;

}