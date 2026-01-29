#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	// {
	// 	const WrongAnimal* meta = new WrongAnimal();
	// 	const WrongAnimal* i = new WrongCat();
	// 	std::cout << i->getType() << " " << std::endl;
	// 	i->makeSound();

	// 	delete meta;
	// 	delete i;
	// }
	std::cout << "-----------------------------------------" << std::endl;
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound(); //will output the cat sound!
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	// {
	// 	Animal*	dog = new Dog();
	// 	Animal*	dog2 = new Dog(dynamic_cast<Dog>(dog));

	// 	dog2->makeSound();
	// 	delete dog;
	// 	delete dog2;
	// }
	return 0;
}