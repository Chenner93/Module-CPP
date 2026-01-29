#include "Cure.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Cure::Cure() : AMateria("ice") {
	std::cout << "Cure " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

Cure::Cure(const Cure& copy) {
	std::cout << "Cure " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

Cure& Cure::operator=(const Cure& src) {
	std::cout << "Cure " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

Cure::~Cure() {
	std::cout << "Cure " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

Cure::Cure(std::string const& type) {
	std::cout << "Cure " << GREEN << "-NAME CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = type;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

AMateria*	Cure::clone() const {
	AMateria*	clone = new Cure("cure");
	return clone;
};

void	Cure::use(ICharacter& target) {
	std::cout << "• Cure: * heal " << target.getName() << "'s wounds *" << std::endl;
};