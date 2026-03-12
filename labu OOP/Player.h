#ifndef PLAYER_H
#define PLAYER_H

#include <string>

using namespace std;

class Player {
private:
    string name;
    int hp;

public:
    Player();
    Player(string n, int h = 100);
    ~Player();

    void show();
};

#endif