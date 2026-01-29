#include "ICharacter.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

ICharacter::ICharacter() {
	std::cout << "ICharacter " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

ICharacter::ICharacter(const ICharacter& copy) {
	std::cout << "ICharacter " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

ICharacter& ICharacter::operator=(const ICharacter& src) {
	std::cout << "ICharacter " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
};

ICharacter::~ICharacter() {
	std::cout << "ICharacter " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
