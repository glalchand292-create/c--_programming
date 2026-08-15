#include<iostream>
using namespace std;
class Student{ // Student -> user defined data type
public: 
    string name;
    int rno;
    float marks;

    Student(string name, int rno, float marks){
        this->name = name; 
        (*this).rno = rno;
        this->marks = marks;
    }
};
// pass via pointer
void change(Student* s){ // change function receive a pointer = s
    s->name = "harsh";
}
int main(){
    
    Student* s = new Student("raghav", 76, 92.6); 
    cout << s->name << endl;
    change(s); 
    cout << s->name << endl;

}
// 48:00