#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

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

class	WrongAnimal {

	protected:
		std::string	_type;

	public:
		WrongAnimal(); // Default Constructor
		WrongAnimal(const WrongAnimal& copy); // Copy Constructor
		WrongAnimal &operator = (const WrongAnimal& src); // Operator =
		virtual ~WrongAnimal(); // Default Destructor

		/*	UTILS	*/
		std::string	getType() const;
		void		makeSound() const;

};

#endif
