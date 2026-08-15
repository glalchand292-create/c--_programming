#include<iostream>
using namespace std;

// data functions can easily access data members
class Player{
    private:
    int score;
    int health;

    public:
        // setter
    void setScore(int s){
        score = s;
    }
    
    void setHealth(int h){
        health = h;
    }

    // getter
    int getScore(){
        return score;
    }

    int getHealth(){
        return health;
    }
};

int main(){
    Player vipin;
    vipin.setScore(10);
    cout << vipin.getScore() << endl;

    vipin.setHealth(50);
    cout << vipin.getHealth();

}