#include "Ice.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Ice::Ice() : AMateria("ice") {
	std::cout << "Ice " << CYAN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

Ice::Ice(const Ice& copy) {
	std::cout << "Ice " << CYAN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

Ice& Ice::operator=(const Ice& src) {
	std::cout << "Ice " << CYAN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

Ice::~Ice() {
	std::cout << "Ice " << CYAN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

Ice::Ice(std::string const& type) {
	std::cout << "Ice " << CYAN << "-NAME CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = type;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

AMateria*	Ice::clone() const {
	AMateria*	clone = new Ice("ice");
	return clone;
};

void	Ice::use(ICharacter& target) {
	std::cout << "• Ice: * shoots an ice bolt at " << target.getName() << " *" << std::endl;
};

