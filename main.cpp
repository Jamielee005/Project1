//this is my test file for Player and Inventory cpp

#include "Item.hpp"
#include "Inventory.hpp"
#include "Player.hpp"
#include "Guild.hpp"
#include <iostream>

int main() {
    // Create items
    Item sword("Sword", 10);
    Item shield("Shield", 15);

    // Create inventory and add items
    Inventory inv;
    inv.addItem(sword);
    inv.addItem(shield);

    // Create player with inventory
    Player p1("Arthur", inv);
    std::cout << "Player: " << p1.getName() << "\n";
    std::cout << "Inventory weight: " << p1.getInventoryRef().getWeight() << "\n";

    // Create guild and add player
    Guild g("Knights of Code");
    g.addMember(p1);
    g.printMembers();

    return 0;
}
