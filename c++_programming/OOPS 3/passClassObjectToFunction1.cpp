#include<iostream>
using namespace std;
class Player{
private:
    int health;
    int age;
    int score;
    int alive;

public:
    int getHealth(){
        return health;
    }
    int getAge(){
        return age;
    }
    int getScore(){
        return score;
    }
    int getAlive(){
        return alive;
    }

    void setHealth(int health){
        this->health = health;   // class health = int wali health
    }
        // Or
    // void setHealth(int health){
    //     Player::health = health; // via scorpe resolution operator
    // }
    void setAge(int age){
        this->age = age;
    }
    void setScore(int score){
        this->score = score;
    }
    void setAlive(bool alive){
        this->alive = alive;
    }

};
int addScore(Player a, Player b){
    return a.getScore() + b.getScore();
}

Player getMaxScorePlayer(Player a, Player b){ // player type object return krega
    if(a.getScore() > b.getScore()) return a;
    else return b;
}

int main(){
    // OBJECT, static allocation
    Player harsh; // statically allocated memory -> during time of compilation my program see that , ek player class h uska ek object h player harsh naam ka toh woh dekhega player class ko itni memory chahiye toh woh harsh object ko utni memory allocate kr dega
    Player raghav;

    // POINTER TO OBJECT, dynamic allocation
    Player *urvi = new Player; // urvi -> stores the address of object[Player], new -> allocate memory for 'Player;' during run time in heap memory
    Player *ritu = new Player;
    Player *sunny = new Player;
    

    harsh.setAge(21);
    harsh.setScore(100);
    harsh.setAlive(true);
    harsh.setHealth(70);

    raghav.setAge(22);
    raghav.setScore(20);
    raghav.setAlive(true);
    raghav.setHealth(100);


    cout << addScore(harsh, raghav) << endl;

    Player sanket = getMaxScorePlayer(harsh, raghav);
    cout << sanket.getScore() << endl; // harsh score
    cout << sanket.getHealth() << endl; // raghav health


    // naya object mein address daal kr
    Player urviObject = *urvi; 
    urviObject.setScore(40);
    urviObject.setAge(90);
    cout << urviObject.getScore() << endl;
    
    // direct * laga kr access
    (*ritu).setHealth(101);
    cout <<  (*ritu).getHealth() << endl;

    // clean
    sunny->setHealth(69);
    cout << sunny->getHealth();




}

