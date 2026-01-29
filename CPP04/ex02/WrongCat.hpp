#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP

# include <iostream>
# include <string>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include "WrongAnimal.hpp"
class	WrongCat : public WrongAnimal {

	public:
		WrongCat(); // Default Constructor
		WrongCat(const WrongCat& copy); // Copy Constructor
		WrongCat &operator = (const WrongCat& src); // Operator =
		~WrongCat(); // Default Destructor

		/*	UTILS	*/
		void	makeSound() const ;

};

#endif
