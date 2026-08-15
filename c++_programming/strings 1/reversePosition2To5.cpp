#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
   string s;
   getline(cin,s); // input string of length > 5
   // reverse from position 2 to 5 (not index)
   reverse(s.begin()+1,s.begin()+5);
   cout<<s;

}