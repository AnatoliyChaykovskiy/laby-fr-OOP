#ifndef ITEM_H
#define ITEM_H

#include <string>

using namespace std;

class Item {
private:
    string name;
    int bonus;

public:
    Item();
    Item(string n, int b = 10);
    ~Item();

    void show();
};

#endif