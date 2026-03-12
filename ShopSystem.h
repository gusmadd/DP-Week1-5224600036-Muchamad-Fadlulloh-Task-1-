#ifndef SHOPSYSTEM_H
#define SHOPSYSTEM_H

#include <iostream>

class ShopSystem {
public:
    void ShowShop(int money) {
        std::cout << "[SHOP] offered: Bonus(+2) cost 2\n";

        if (money >= 2) {
            std::cout << "[SHOP] skipped\n";
        } else {
            std::cout << "[SHOP] cannot afford\n";
        }
    }
};

#endif