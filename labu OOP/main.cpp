#include <iostream>
#include "Player.h"
#include "Item.h"
#include "Enemy.h"

using namespace std;

int main() {

    Player p1("Knight", 120);
    Item i1("Sword", 25);
    Enemy e1("Orc", 30);

    cout << endl;

    p1.show();
    cout << endl;

    i1.show();
    cout << endl;

    e1.show();

    return 0;
}