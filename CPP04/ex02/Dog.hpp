#ifndef DOG_HPP
# define DOG_HPP

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

# include <iostream>
# include <string>

#include "Brain.hpp"
#include "AAnimal.hpp"
class	Dog : public Animal {

	private:
		Brain*	_brain;

	public:
		Dog(); // Default Constructor
		Dog(const Dog& copy); // Copy constructor
		Dog &operator = (const Dog& src); // Assign
		~Dog(); // Default Destructor

		/*	GETTER	*/
		std::string	getIdeaBrain(int index) const;
		void	setIdeaBrain(int index, std::string idea);

		/*	UTILS	*/
		virtual void	makeSound() const;
};

#endif