#include "AMateria.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

AMateria::AMateria() {
	std::cout << "AMateria " << YELLOW << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = "noType";
};

AMateria::AMateria(const AMateria& copy) {
	std::cout << "AMateria " << YELLOW << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

AMateria& AMateria::operator=(const AMateria& src) {
	std::cout << "AMateria " << YELLOW << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

AMateria::~AMateria() {
	std::cout << "AMateria " << YELLOW << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

AMateria::AMateria(std::string const& type): _type(type){
	std::cout << "AMateria " << YELLOW << "-NAME CONSTRUCTOR-" << RESET << " Called" << std::endl;
	// _type = type;
};

std::string const& AMateria::getType() const {
	return _type;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

// void	AMateria::use(ICharacter& target) {
	// • Ice: "* shoots an ice bolt at <name> *"
	// • Cure: "* heals <name>’s wounds *"
// };
