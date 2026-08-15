// #include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> marks(5,-1);
    // cout << *marks.begin() << endl ;


    // vector<int> marks;
    // marks.push_back(10);
    // marks.push_back(20);
    // marks.push_back(30);
    // marks.push_back(40);

    // cout << marks[0] << endl;
    // cout << marks.at(0) << endl;

    // cout << "Size: " << marks.size() << endl;
    // marks.pop_back(); // 40 will be remove
    // cout << "Size: " << marks.size() << endl;

    // if(marks.empty() == true) cout << "vector is empty" << endl;
    // else cout<< "vector is not empty"<<endl;

    // cout << marks.front() << endl;
    // cout << marks.back() << endl;

    // cout << marks[0] <<endl;
    // marks[0] = 100;
    // cout << marks[0] <<endl;

    // vector<int> age(1);
    // age[0] = 10;
    // cout << age[0];

    // vector<int> v;
    // cout << v.capacity() << endl;
    // v.reserve(10);
    // cout << v.capacity() << endl;

    // vector<int> a;
    // cout << a.max_size()<<endl;

    // vector<int> b;
    // b.push_back(10);
    // b.push_back(11);
    // b.push_back(12);
    // b.push_back(13);
    // cout<<b.size()<<endl;
    // b.clear();
    // cout<<b.size()<<endl;

    // vector<int> c;
    // c.push_back(11);
    // c.push_back(2);
    // c.push_back(3);
    // c.push_back(1);
    // c.insert(c.begin(), 69);
    // cout << c.size() <<endl;
    // cout<< c[0] << endl;

    // vector<int> c;
    // c.push_back(11);
    // c.push_back(2);
    // c.push_back(3);
    // c.push_back(1);
    // cout << c.size() << endl;
    // c.erase(c.begin(), c.end());
    // cout << c.size() << endl;

    /* vector<int> first;
    vector<int> second;

    first.push_back(10);
    first.push_back(9);
    first.push_back(8);
    first.push_back(7);

    second.push_back(100);
    second.push_back(200);
    second.push_back(300);
    second.push_back(400);

    first.swap(second);
    cout << first[0] << " " << first[1] << " " << first[2] << endl;
    cout << second[0] << " " << second[1] << endl;

    for(int i:first) {
        cout << i << " ";
    }
     for(int i:second) {
        cout << i << " ";
    }
    cout<<endl;

    // traversing the vector using iterator 
    vector<int>::iterator it = first.begin();
    while(it != first.end()) {
        cout << *it << " ";
        it++; 
    }
    cout<<endl;

    for(auto it = first.begin(); it != first.end(); it++) {
        cout << *it << " ";
    } */

    vector<int> miles(10);

    vector<int> distances(15, 0);

    // vector<vector<int>> arr(5, vector<int>(4,0));
    // int totalRows = arr.size();
    // cout << totalRows << endl;
    // int totalColumns = arr[0].size();
    // cout << totalColumns;

    vector<vector<int>> arr(4);
    arr[0] = vector<int>(4);
    arr[1] = vector<int>(2);
    arr[2] = vector<int>(5);
    arr[3] = vector<int>(3);
    int totalRowCount = arr.size();
    cout << totalRowCount << endl;
    int totalColumnCount = arr[2].size();
    cout << totalColumnCount;

}