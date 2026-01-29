#include "Animal.hpp"
#include "Brain.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	// std::cout << RED << "TEST EX01" << RESET << std::endl;
	// {
	// 	int	qte = 2;
	// 	Animal*	animal[qte];

	// 	for (int i = 0; i < qte; i++) {
	// 		if (i % 2)
	// 			animal[i] = new Cat();
	// 		else
	// 			animal[i] = new Dog();
	// 	}
	// 	for (int i = 0; i < qte; i++) {
	// 		delete animal[i];
	// 	}
	// }

	{Dog	dog1;
	Dog dog2 = dog1;}



	// { //CHECK IF DEEP COPY BRAIN
	// 	std::cout << "CHECK IF DEEP COPY BRAIN" << std::endl;
	// 	Brain	brain;

	// 	brain.set_ideas_index(0, "patate");
	// 	Brain	b(brain);
	// 	brain.set_ideas_index(0, "fraise");
	// 	std::cout << b.get_ideas_index(0) << std::endl;
	// 	std::cout << brain.get_ideas_index(0) << std::endl; 
	// }



	std::cout << "-----------------------------------------------" << std::endl;
	// {
	// 	Brain	brain;

	// 	brain.set_ideas_index(0, "patate");
	// 	Brain	b;
	// 	b = brain;
	// 	brain.set_ideas_index(0, "fraise");
	// 	std::cout << b.get_ideas_index(0) << std::endl;
	// 	std::cout << brain.get_ideas_index(0) << std::endl; 
	// }




	std::cout << "-----------------------------------------------" << std::endl;
	// {
	// 	std::cout << RED << "CHECK IN ANIMAL IF DEEP COPY BRAIN" << RESET << std::endl;
	// 	Cat	cat;
	// 	Cat c;

	// 	c = cat;
	// 	cat.setIdeaBrain(30, "PATATE");
	// 	std::cout << cat.getIdeaBrain(30) << std::endl;
	// 	std::cout << c.getIdeaBrain(30) << std::endl;
	// }
	std::cout << "-----------------------------------------------" << std::endl;
	// {
	// 	Dog	dog;
	// 	Dog d(dog);

	// 	dog.setIdeaBrain(30, "PATATE");
	// 	std::cout << dog.getIdeaBrain(30) << std::endl;
	// 	std::cout << d.getIdeaBrain(30) << std::endl;
	// }

	return 0;
}