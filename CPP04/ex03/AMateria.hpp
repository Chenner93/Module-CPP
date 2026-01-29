#ifndef AMATERIA_HPP
# define AMATERIA_HPP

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

class ICharacter;
class	AMateria {

	protected:
		std::string	_type = "noType";

	public:
		AMateria(); // Default Constructor
		AMateria(std::string const& type); //Name Constructor
		AMateria(const AMateria& copy); // Copy Constructor
		AMateria &operator = (const AMateria& src); // Operator =
		virtual ~AMateria(); // Default Destructor


		/*	UTILS	*/
		std::string const& getType() const;
		
		virtual AMateria* clone() const = 0;
		virtual void	use(ICharacter& target) = 0;
};

#endif
