#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
// string s;
// cin>>s; // rishabh -> abhhirs
// sort(s.begin(),s.end()); 
// cout<<s;

string s;
getline(cin,s); // rishabh is a teenager ->    aaabeeeghhiinrrsst, (with spaces)
sort(s.begin(),s.end());
cout<<s;

}