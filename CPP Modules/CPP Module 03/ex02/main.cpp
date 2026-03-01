#include "FragTrap.hpp"
#include <iostream>

int main() {
    FragTrap frag("FRAG");

    frag.attack("Target");
        
    frag.highFivesGuys();
        
    frag.takeDamage(99);
    frag.beRepaired(50);
    return 0;
}