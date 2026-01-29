#ifndef CAT_HPP
# define CAT_HPP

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

#include "Brain.hpp"
#include "AAnimal.hpp"
class	Cat : public Animal {

	private:
		Brain*	_brain;

	public:
		Cat(); // Default Constructor
		Cat(const Cat& copy); // Copy constructor
		Cat &operator = (const Cat& src); // Assign
		~Cat(); // Default Destructor

		/*	GETTER	*/
		std::string	getIdeaBrain(int index) const;
		void	setIdeaBrain(int index, std::string idea);


		/*	UTILS	*/
		virtual void	makeSound() const;
};



#endif