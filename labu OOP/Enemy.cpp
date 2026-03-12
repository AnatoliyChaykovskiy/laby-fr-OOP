#include <iostream>
#include "Enemy.h"

using namespace std;

Enemy::Enemy() : Enemy("Goblin", 15) {}

Enemy::Enemy(string t, int d) : type(t), dmg(d) {
    cout << "Enemy created\n";
}

Enemy::~Enemy() {
    cout << "Enemy deleted\n";
}

void Enemy::show() {
    cout << "Enemy: " << type << endl;
    cout << "Damage: " << dmg << endl;
}