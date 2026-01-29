#ifndef AANIMAL_HPP
# define AANIMAL_HPP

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

class	Animal {

	protected:
		std::string	_type;

	public:
		Animal(); // Default Constructor
		Animal(const Animal& copy); // Copy constructor
		Animal &operator = (const Animal& src); // Assign
		virtual ~Animal(); // Default Destructor

		/*	UTILS	*/
		std::string	getType() const ;
		virtual void	makeSound() const = 0;
};

#endif