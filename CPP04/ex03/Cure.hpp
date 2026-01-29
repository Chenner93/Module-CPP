#ifndef CURE_HPP
# define CURE_HPP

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

#include "ICharacter.hpp"
#include "AMateria.hpp"
class	Cure : public AMateria {

	public:
		Cure(); // Default Constructor
		Cure(const Cure& copy); // Copy Constructor
		Cure &operator = (const Cure& src); // Operator =
		~Cure(); // Default Destructor

		Cure(std::string const& type);
		/*	UTILS	*/
		virtual AMateria* clone() const;
		virtual void	use(ICharacter& target);

};

#endif
