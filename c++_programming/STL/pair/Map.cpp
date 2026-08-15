// key-value pair, condition -> unique key
// unordered map -> stores data in random order, all operations in constant time
// ordered map -> stores data in sorted order, all operations in log(n) time
#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    
    // creation
    unordered_map<string, string> table;

    // Insertion
    
    table.insert(make_pair("en","England")); // M2
    table["in"] = "India"; // M1

    pair<string, string> p; // M3
    p.first = "br";
    p.second = "Brazil";
    table.insert(p);

    cout << table.at("in") << endl; // India
    table.at("in") = "India2"; // update
    cout << table.at("in") << endl; // India2
    table["in"] = "India3"; // update
    cout << table.at("in") << endl; // India3

    if(table.empty() == true) cout << "map is empty" << endl;
    else cout << "map is not empty" << endl;

    unordered_map<string,string>::iterator it = table.begin();
    while(it != table.end()){
        pair<string,string> p = *it;
        cout << p.first << " " << p.second << endl;
        it++;
    }

    // find
    if(table.find("in") != table.end()) cout << "Key Found" << endl;
    else cout << "Key Not Found" << endl;


    // count
    if(table.count("in") == 0) cout << "Key not found" << endl;
    if(table.count("in") == 1) cout << "Key found" << endl;


    cout << table.size() << endl; // 3
    table.clear();
    cout << table.size() << endl; // 0

    table.erase(table.begin(), table.end());
    cout << table.size() << endl; // 0


}