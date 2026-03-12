#ifndef ENEMY_H
#define ENEMY_H

#include <string>

using namespace std;

class Enemy {
private:
    string type;
    int dmg;

public:
    Enemy();
    Enemy(string t, int d = 15);
    ~Enemy();

    void show();
};

#endif