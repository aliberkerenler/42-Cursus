#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
    : name("Unnamed"), hitPoints(10), energyPoints(10), attackDamage(0) {
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
    : name(name), hitPoints(10), energyPoints(10), attackDamage(0) {
    std::cout << "ClapTrap parameterized constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
    : name(other.name),
      hitPoints(other.hitPoints),
      energyPoints(other.energyPoints),
      attackDamage(other.attackDamage) {
    std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
    if (this != &other) {
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    std::cout << "ClapTrap copy assignment operator called" << std::endl;
    return *this;
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap destructor called" << std::endl;
}

void ClapTrap::attack(const std::string &target) {
    if (this->hitPoints <= 0) {
        std::cout << "ClapTrap " << this->name << " can't attack. hitPoints = 0" << std::endl;
        return;
    }
    if (this->energyPoints <= 0) {
        std::cout << "ClapTrap " << this->name << " can't attack. energyPoints = 0" << std::endl;
        return;
    }
    this->energyPoints--;
    std::cout << "ClapTrap " << this->name << " attacks " << target
              << ", causing " << this->attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (this->hitPoints <= 0) {
        std::cout << "ClapTrap " << this->name << " can't take more damage! hitPoints = 0" << std::endl;
        return;
    }
    if (amount <= 0) {
        std::cout << "ClapTrap " << this->name << " takes 0 damage" << std::endl;
        return;
    }
    this->hitPoints -= (int)(amount);
    if (this->hitPoints < 0) {
        this->hitPoints = 0;
    }
    std::cout << "ClapTrap " << this->name << " takes " << amount << " points of damage, new hitPoints: " << this->hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (this->hitPoints <= 0) {
        std::cout << "ClapTrap " << this->name << " can't be repaired. hitPoints = 0" << std::endl;
        return;
    }
    if (this->energyPoints <= 0) {
        std::cout << "ClapTrap " << this->name << " can't be repaired. energyPoints = 0" << std::endl;
        return;
    }
    this->energyPoints--;
    this->hitPoints += (int)(amount);
    std::cout << "ClapTrap " << this->name << " repairs itself for " << amount
              << " hit points, new hit Points: " << this->hitPoints << std::endl;
}