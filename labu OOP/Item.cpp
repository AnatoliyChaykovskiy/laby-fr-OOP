#include "Item.h"

int Item::count = 0;

Item::Item() : Item("Potion", 10) {}

Item::Item(std::string n, int b) : name(n), bonus(b) {
    count++;
}

Item::Item(const Item& other) : name(other.name), bonus(other.bonus) {
    count++;
}

Item::Item(Item&& other) : name(other.name), bonus(other.bonus) {
    other.bonus = 0;
    count++;
}

Item::~Item() {
    count--;
}

void Item::show() const {
    std::cout << name << " Bonus: " << bonus << std::endl;
}

int Item::getCount() {
    return count;
}

Item Item::operator+(const Item& other) {
    return Item(name, bonus + other.bonus);
}

Item Item::operator-() {
    return Item(name, -bonus);
}

std::ostream& operator<<(std::ostream& os, const Item& i) {
    os << i.name << " " << i.bonus;
    return os;
}