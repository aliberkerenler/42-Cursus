#include "Cat.hpp"

Cat::Cat() : brain(new Brain()) {
	std::cout << "Cat Default constructor called" << std::endl;;
	this->type = "Cat";
}

Cat::Cat(const Cat& other) : AAnimal(other), brain(new Brain(*other.brain)) {
	std::cout << "Cat Copy constructor called" << std::endl;;
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat Copy assignment operator called" << std::endl;;
	if (this != &other) {
		AAnimal::operator=(other);
		if (brain) delete brain;
		brain = new Brain(*other.brain);
	}
	return *this;
}

Cat::~Cat() {
	std::cout << "Cat Destructor called" << std::endl;;
	delete brain;
}

void Cat::makeSound() const {
	std::cout << "Meow!" << std::endl;
}

void Cat::setIdea(int index, const std::string& idea) {
	if (brain) brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const {
	return brain ? brain->getIdea(index) : std::string();
}


