#include<iostream>
#include<map>
using namespace std;
int main (){
    map<int, string> table;
    table.insert(make_pair(1,"Vipin"));
    table.insert(make_pair(3,"Varkha"));
    table.insert(make_pair(2,"Love"));
    
    map<int,string>::iterator it = table.begin();
    while(it != table.end()){
        pair<int,string> p = *it;
        cout << p.first << " " << p.second << " ";
        it++;
    } 
}
