#ifndef ITEM_H
#define ITEM_H

#include <string>
#include <iostream>

class Item {
private:
    std::string name;
    int bonus;
    static int count;

public:
    Item();
    Item(std::string n, int b = 10);
    Item(const Item& other);
    Item(Item&& other);
    ~Item();

    void show() const;

    static int getCount();

    Item operator+(const Item& other);
    Item operator-();

    friend std::ostream& operator<<(std::ostream& os, const Item& i);
};

#endif