#ifndef ENEMY_H
#define ENEMY_H

#include <string>
#include <iostream>

class Enemy {
private:
    std::string type;
    int dmg;
    static int count;

public:
    Enemy();
    Enemy(std::string t, int d = 15);
    Enemy(const Enemy& other);
    Enemy(Enemy&& other);
    ~Enemy();

    void show() const;

    static int getCount();

    Enemy operator+(const Enemy& other);
    Enemy operator-();

    friend std::ostream& operator<<(std::ostream& os, const Enemy& e);
};

#endif