#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <vector>

int main() {
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		delete j;
		delete i;
	}

	std::cout << "--- Polymorphic array test ---" << std::endl;;
	{
		const int N = 6;
		const Animal* zoo[N];
		for (int idx = 0; idx < N; ++idx) {
			if (idx < N / 2) zoo[idx] = new Dog();
			else zoo[idx] = new Cat();
		}
		for (int idx = 0; idx < N; ++idx) delete zoo[idx];
	}

	std::cout << "--- Deep copy test ---" << std::endl;;
	{
		Dog a;
		a.setIdea(0, "bone");
		Dog b = a;
		a.setIdea(0, "ball");
		std::cout << "a.idea0=" << a.getIdea(0) << "" << std::endl;;
		std::cout << "b.idea0=" << b.getIdea(0) << "" << std::endl;;
	}

	std::cout << "--- Wrong hierarchy test ---" << std::endl;;
	{
		const WrongAnimal* w = new WrongAnimal();
		const WrongAnimal* wc = new WrongCat();
		w->makeSound();
		wc->makeSound();
		delete w;
		delete wc;
	}

	return 0;
}


