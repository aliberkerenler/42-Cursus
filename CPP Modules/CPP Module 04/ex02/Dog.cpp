#include "Dog.hpp"

Dog::Dog() : brain(new Brain()) {
	std::cout << "Dog Default constructor called" << std::endl;;
	this->type = "Dog";
}

Dog::Dog(const Dog& other) : AAnimal(other), brain(new Brain(*other.brain)) {
	std::cout << "Dog Copy constructor called" << std::endl;;
}

Dog& Dog::operator=(const Dog& other) {
	std::cout << "Dog Copy assignment operator called" << std::endl;;
	if (this != &other) {
		AAnimal::operator=(other);
		if (brain) delete brain;
		brain = new Brain(*other.brain);
	}
	return *this;
}

Dog::~Dog() {
	std::cout << "Dog Destructor called" << std::endl;;
	delete brain;
}

void Dog::makeSound() const {
	std::cout << "Woof!" << std::endl;
}

void Dog::setIdea(int index, const std::string& idea) {
	if (brain) brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const {
	return brain ? brain->getIdea(index) : std::string();
}


