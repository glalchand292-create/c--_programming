#include<iostream>
using namespace std;
class Student{ // Student -> user defined data type
public: 
    string name; // attribute of class Student
    int rno;
    float marks;


    // constructor -> Constructor ek special function hota hai jo object bante hi automatically run hota hai. Constructor ka naam class ke naam jaisa hota hai, Return type nahi hota. Iska kaam hota hai object ko initialize karna (uski starting values set karna).      

    // Student(string n, int r, float m){
    //     name = n;
    //     rno = r;
    //     marks = m;
    // }
        // OR
    Student(string name, int rno, float marks){
        this->name = name; // this = pointer joh current object[s] ko point kr rha h. so, this = address of s
        (*this).rno = rno;
        this->marks = marks;
    }
};

// by reference
void change(Student &s){
    s.rno = 69;
}


int main(){
    // int x; // built-in data type
    // string name; 
    // float y;

    // int x; declaration
    // x = 1; initialization

    // Student s; // object declaration -> s, memory allocate -> s = name/rno/marks
    // s.name = "Raghav"; // initialization, . -> dot operator
    // s.rno = 76;
    // s.marks = 92.6;
    // cout << s.name;

    Student s("raghav", 76, 92.6); // declaration with initialization, memory allocate hui object s ko and constructer ko call gyi
    cout << s.name << endl;
    cout << s.rno << endl;
    cout << s.marks << endl;

    // credential change by fuddu way
    s.name = "Harsh"; 
    cout << s.name << endl;

    // crediential change by reference
    change(s);
    cout << s.rno << endl;

    // credential change by accessing the object through pointer
    // int *ptr // stores the adderss of integer
    Student* ptr = &s; // stores the address of student
    // (*ptr).marks = 33.3;
    ptr->marks = 33.3;
    cout << s.marks << endl;

}