#include "Enemy.h"

int Enemy::count = 0;

Enemy::Enemy() : Enemy("Goblin", 15) {}

Enemy::Enemy(std::string t, int d) : type(t), dmg(d) {
    count++;
}

Enemy::Enemy(const Enemy& other) : type(other.type), dmg(other.dmg) {
    count++;
}

Enemy::Enemy(Enemy&& other) : type(other.type), dmg(other.dmg) {
    other.dmg = 0;
    count++;
}

Enemy::~Enemy() {
    count--;
}

void Enemy::show() const {
    std::cout << type << " DMG: " << dmg << std::endl;
}

int Enemy::getCount() {
    return count;
}

Enemy Enemy::operator+(const Enemy& other) {
    return Enemy(type, dmg + other.dmg);
}

Enemy Enemy::operator-() {
    return Enemy(type, -dmg);
}

std::ostream& operator<<(std::ostream& os, const Enemy& e) {
    os << e.type << " " << e.dmg;
    return os;
}