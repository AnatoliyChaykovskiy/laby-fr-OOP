#include <iostream>
#include "Player.h"
#include "Item.h"
#include "Enemy.h"

int main() {

    Player p1("Knight", 100);
    Player p2 = p1;
    Player p3 = std::move(p1);

    const Player p4("Const", 200);
    p4.show();

    std::cout << "Players: " << Player::getCount() << std::endl;

    Player p5("A", 50), p6("B", 70);
    Player p7 = p5 + p6;
    Player p8 = -p5;

    std::cout << p7 << std::endl;

    Item i1("Sword", 20), i2("Shield", 10);
    Item i3 = i1 + i2;
    std::cout << i3 << std::endl;

    Enemy e1("Orc", 30), e2("Goblin", 15);
    Enemy e3 = e1 + e2;
    std::cout << e3 << std::endl;

    return 0;
}