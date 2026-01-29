#ifndef DOG_HPP
# define DOG_HPP

# include <iostream>
# include <string>

#include "Animal.hpp"
class	Dog : public Animal {

	public:
		Dog(); // Default Constructor
		Dog(const Dog& copy); // Copy constructor
		Dog &operator = (const Dog& src); // Assign
		~Dog(); // Default Destructor

		/*	UTILS	*/
		virtual void	makeSound() const;
};

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#endif