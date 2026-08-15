#include<iostream>
using namespace std;
class Player{ // class
public: // to access from outside
    int score; // class variables OR data members
    int health;

    void showHealth(){ // member function
        cout << "Health is : " << health <<endl;
    }
    
    void showScore(){
        cout << "Score : " << score << endl;
    }

};

class Calculator{
public:
    int a; // data members
    int b;

    void add(){  // member functions
        cout << a+b << endl;
    }

    void subtract(){
        cout << a-b << endl;
    }
};

int main(){
    // int score[100] = {}; // not a good way
    // int health[100] = {};

    Player vipin; // object
    vipin.score = 90;
    vipin.health = 100;
    cout << vipin.score << endl;
    cout << vipin.health <<endl;

    Player harsh;
    harsh.score = 100;
    harsh.health = 20;
    cout << harsh.score << endl;
    cout << harsh.health << endl;

    vipin.showHealth();
    vipin.showScore();

    Calculator calci;
    calci.a = 10;
    calci.b = 7;
    calci.add();
    calci.subtract();
}