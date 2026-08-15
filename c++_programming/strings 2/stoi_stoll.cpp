#include<iostream>
#include<string>
using namespace std;
int main(){
// to_string [integer to string]
    // int a = 123456;
    // string s = to_string(a);
    // cout<<s;

// stoi [string to integer]
    // string str = "123456";
    // int x = stoi(str);
    // cout<<x<<endl; // 123456
    // cout<<x+1; // 123457

// stoll [string to long long]
    // string str = "1234567876543234567";
    // long long x = stoll(str);
    // cout<<x;
           // and
    string str = "0000012345"; // leaving zeros, store only->12345
    long long x = stoll(str); // also with int
    cout<<x;
}