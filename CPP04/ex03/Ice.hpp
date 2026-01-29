#ifndef ICE_HPP
# define ICE_HPP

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

#include "AMateria.hpp"
#include "ICharacter.hpp"
class	Ice : public AMateria {

	public:
		Ice(); // Default Constructor
		Ice(std::string const& type); // Name Constructor
		Ice(const Ice& copy); // Copy Constructor
		Ice &operator = (const Ice& src); // Operator =
		~Ice(); // Default Destructor

		/*	UTILS	*/
		virtual AMateria* clone() const;
		virtual void	use(ICharacter& target);
};

#endif
