#include "ScavTrap.hpp"
#include <iostream>

int main() {
    ScavTrap scav("SCAV");

    scav.attack("Target"); 
        
    scav.guardGate();
        
    scav.takeDamage(50);
    scav.beRepaired(20);

    return 0;
}