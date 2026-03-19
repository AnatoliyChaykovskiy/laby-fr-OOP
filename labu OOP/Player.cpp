#include "Player.h"

int Player::count = 0;

Player::Player() : Player("Player", 100) {}

Player::Player(std::string n, int h) : name(n), hp(h) {
    count++;
}

Player::Player(const Player& other) : name(other.name), hp(other.hp) {
    count++;
}

Player::Player(Player&& other) : name(other.name), hp(other.hp) {
    other.hp = 0;
    count++;
}

Player::~Player() {
    count--;
}

void Player::show() const {
    std::cout << name << " HP: " << hp << std::endl;
}

void Player::setHp(int hp) {
    this->hp = hp;
}

int Player::getCount() {
    return count;
}

Player Player::operator+(const Player& other) {
    return Player(name, this->hp + other.hp);
}

Player Player::operator-() {
    return Player(name, -hp);
}

std::ostream& operator<<(std::ostream& os, const Player& p) {
    os << p.name << " " << p.hp;
    return os;
}

std::istream& operator>>(std::istream& is, Player& p) {
    is >> p.name >> p.hp;
    return is;
}