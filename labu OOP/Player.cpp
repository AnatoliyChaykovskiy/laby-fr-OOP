#include <iostream>
#include "Player.h"

Player::Player() : Player("Player", 100) {}

Player::Player(std::string n, int h) : name(n), hp(h) {
    std::cout << "Player created\n";
}

Player::~Player() {
    std::cout << "Player deleted\n";
}

void Player::show() {
    std::cout << "Name: " << name << std::endl;
    std::cout << "HP: " << hp << std::endl;
}