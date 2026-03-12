#include <iostream>
#include "Item.h"

using namespace std;

Item::Item() : Item("Potion", 10) {}

Item::Item(string n, int b) : name(n), bonus(b) {
    cout << "Item created\n";
}

Item::~Item() {
    cout << "Item deleted\n";
}

void Item::show() {
    cout << "Item: " << name << endl;
    cout << "Bonus: " << bonus << endl;
}