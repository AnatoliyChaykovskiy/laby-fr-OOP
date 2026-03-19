#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <iostream>

class Player {
private:
    std::string name;
    int hp;
    static int count;

public:
    Player();
    Player(std::string n, int h = 100);
    Player(const Player& other);
    Player(Player&& other);
    ~Player();

    void show() const;
    void setHp(int hp);

    static int getCount();

    Player operator+(const Player& other);
    Player operator-();

    friend std::ostream& operator<<(std::ostream& os, const Player& p);
    friend std::istream& operator>>(std::istream& is, Player& p);
};

#endif