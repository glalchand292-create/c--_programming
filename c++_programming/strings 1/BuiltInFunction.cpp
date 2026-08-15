#include<iostream>
#include<string>
#include <algorithm>
using namespace std;
int main(){
// STRING SIZE -> not count '/0'
    // string str = "wanted to free";
    // // cout<<str.size()<<endl;
            // OR
    // cout<<str.length(); // use this , index -> 0 to str.length()-1
    // int len = str.length();

// push_back()
    // string str = "abcd";
    // cout<<str<<endl;
    // str.push_back('e');
    // str.push_back('f');
    // str.push_back('1');
    // str.push_back('7');
    // cout<<str;
            // but
    // string str = "abcd"; // gives error - > push_back(_CharT __c)
    // str.push_back("ghi"); // only char can pusback not string
    // cout<<str;

// pop_back()
    // string s = "rishabh";
    // cout<<s<<endl;
    // s.pop_back();
    // s.pop_back();
    // cout<<s;

// + operator
    // string s = "abc";
    // cout<<s<<endl;
    // string t = "def"; // append string
    // s = s + t;
    // cout<<s<<endl;
    // s = s + "ghi";   // after
    // cout<<s<<endl;  
    // s = "123" + s;   // before
    // cout<<s<<endl;
    // s = s + 'x';     // append char
    // cout<<s<<endl;
    //      // but
    // // s = s + 123; // does'nt append a number
    // // cout<<s<<endl

// reverse
    // string s ="abcdef";  // index - 0 1 2 3 4 5
    // cout<<s<<endl;
    // reverse(s.begin(),s.end()); // fedcba
    // cout<<s<<endl;
    // reverse(s.begin()+2,s.end()); // feabcd
    // cout<<s<<endl;
    // reverse(s.begin(),s.end()-1); // cbaefd
    // cout<<s<<endl;
    // reverse(s.begin()+2,s.end()-1); // cbfead
    // cout<<s<<endl;
          // and
    // string s ="abcdef";  // index - 0 1 2 3 4 5
    // cout<<s<<endl;
    // reverse(s.begin()+2,s.begin()+5); // cde to edc, +2 to +4(+1 ek jyada dena hota h = +5)
    // cout<<s<<endl;

// substr()
    // string s = "abcdef";
    // // s.substr(idx)
    // cout<<s.substr(2); // cdef
            // and
    // string s = "abcdef";
    // // s.substr(idx,len)
    // cout<<s.substr(1,3); // bcd

// to_string()
    int x = 12345;
    // convert integer to string not possible by type cast -> error
    // string s = (string)x; 
    string s = to_string(x);
    cout<<s;
      




    
    

}