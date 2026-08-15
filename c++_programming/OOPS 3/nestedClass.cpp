#include<iostream>
using namespace std;
class Gun{
public:
    int ammo;
    int damage;
    int scope;
};
class Player{
private:
    int health;
    int age;
    int score;
    int alive;
    Gun gun;

    class Helmet{ // nested class
        int hp;
        int level;

    public:
        void setHp(int hp){
            this->hp = hp;
        }
        void setLevel(int level){
            this->level = level;
        }

        int getHp(){
            return hp;
        }
        int getLevel(){
            return level;
        }
    };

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
    Gun getGun(){
        return gun;
    }

    void setHealth(int health){
        this->health = health; 
    }
    void setAge(int age){
        this->age = age;
    }
    void setScore(int score){
        this->score = score;
    }
    void setAlive(bool alive){
        this->alive = alive;
    }
    void setGun(Gun gun){
        this->gun = gun;
    }
    void setHelmet(int level){
        Helmet *helmet = new Helmet;
        helmet->setLevel(level);

        int health;
        if(level == 1) health = 25;
        else if(level == 2) health = 50;
        else if(level == 3) health = 100;
        else cout << "error! invalid level..";
        helmet->setHp(health);

        // 48:33

    }
};


int main(){
  
    Player harsh; 
    Player raghav;
    
    Gun akm;
    akm.ammo(100);
    akm.damage(50);
    akm.scope(2);

    harsh.setAge(21);
    harsh.setScore(100);
    harsh.setAlive(true);
    harsh.setHealth(70);
    harsh.setGun(akm);

    Gun awm;
    awm.ammo(15);
    awm.damage(150);
    awm.scope(8);

    raghav.setAge(22);
    raghav.setScore(20);
    raghav.setAlive(true);
    raghav.setHealth(100);
    raghav.setGun(awm);





}

