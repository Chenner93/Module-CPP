#include "Character.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Character::Character() {
	std::cout << "Character " << MAGENTA << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

Character::Character(const Character& copy) {
	std::cout << "Character " << MAGENTA << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

Character& Character::operator=(const Character& src) {
	std::cout << "Character " << MAGENTA << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
};

Character::~Character() {
	std::cout << "Character " << MAGENTA << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

std::string const& getName() const {
	return _name;
};

