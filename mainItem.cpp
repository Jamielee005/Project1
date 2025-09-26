#include "Item.hpp"
#include <iostream>

int main() {
    Item item1("Sword", 5.0f, ItemType::WEAPON);
    Item item2("Sword", 7.88888f, ItemType::WEAPON);

    if (item1 == item2) {
        std::cout << "Items are equal!" << std::endl;
    } else {
        std::cout << "Items are NOT equal!" << std::endl;
    }

    return 0;
}
