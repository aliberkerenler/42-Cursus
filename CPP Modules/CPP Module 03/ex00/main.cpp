#include "ClapTrap.hpp"
#include <iostream>

int main() {
    ClapTrap clap("CLAP");
        
    clap.attack("Target A");

    clap.takeDamage(5);
    clap.beRepaired(3);

    clap.takeDamage(10);

    clap.attack("Target B");

    return 0;
}