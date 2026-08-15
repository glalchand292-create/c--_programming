#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> mylist;

    mylist.push_back(10); // 10
    mylist.push_back(20); // 10 20
    mylist.push_back(30); // 10 20 30
    mylist.push_back(40); // 10 20 30 40
    mylist.push_front(50); // 50 10 20 30 40  
    mylist.push_back(10); // 50 10 20 30 40 10
    cout << mylist.front() << endl; // 50
    cout << mylist.back() << endl; // 10
    
    // cout << *mylist.begin() << endl;
    // cout << *mylist.end() << endl;
    
    // traversing the list
    cout << "before removing: " << endl;
    list<int>::iterator it = mylist.begin();
    while(it != mylist.end()) {
        cout << *it << " ";
        it++;
    } cout << endl; // 50 10 20 30 40 10
    
    mylist.remove(10);

    cout << "after removing: " << endl;
    list<int>::iterator it2 = mylist.begin();
    while(it2 != mylist.end()) {
        cout << *it2 << " ";
        it2++;
    } cout << endl; // 50 20 30 40
    
   
    mylist.pop_back(); // 50 20 30
    mylist.pop_front(); // 20 30
    cout << mylist.size() << endl; // 2

    mylist.clear();
    cout << mylist.size() << endl; // 0

    if(mylist.empty() == true){
        cout << "List is empty" << endl;
    }
    else{
        cout << "List id not empty" << endl;
    }

    
    list<int> first;
    first.push_back(10);
    first.push_back(20);
    first.push_back(30);
    // 10 -> 20 -> 30
    list<int> second;
    second.push_back(100);
    second.push_back(200);
    second.push_back(300);
    // 100 -> 200 -> 300

    list<int>::iterator it3 = first.begin();
    while(it3 != first.end()){
        cout << *it3 << " ";
        it3++;
    } cout<< endl; // 10 20 30

    first.swap(second);
    //     or
    // swap(first,second);
    
    list<int>::iterator it4 = first.begin();
    while(it4 != first.end()){
        cout << *it4 << " ";
        it4++;
    } cout << endl; // 100 200 300


    first.insert(first.begin(), 100);
    list<int>::iterator it5 = first.begin();
    while(it5 != first.end()){
        cout << *it5 << " ";
        it5++;
    } cout << endl;  // 100 100 200 300

    cout << first.size() << endl; // 4
    first.erase(first.begin(), first.end());
    list<int>::iterator it6 = first.begin();
    cout << first.size() << endl; // 0
    


}