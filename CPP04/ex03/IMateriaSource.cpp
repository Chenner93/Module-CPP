#include "IMateriaSource.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

IMateriaSource::IMateriaSource() {
	std::cout << "IMateriaSource " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

IMateriaSource::IMateriaSource(const IMateriaSource& copy) {
	std::cout << "IMateriaSource " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

IMateriaSource& IMateriaSource::operator=(const IMateriaSource& src) {
	std::cout << "IMateriaSource " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
};

IMateriaSource::~IMateriaSource() {
	std::cout << "IMateriaSource " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
