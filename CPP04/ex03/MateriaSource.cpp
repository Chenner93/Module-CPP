#include "MateriaSource.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

MateriaSource::MateriaSource() {
	std::cout << "MateriaSource " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

MateriaSource::MateriaSource(const MateriaSource& copy) {
	std::cout << "MateriaSource " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
};

MateriaSource& MateriaSource::operator=(const MateriaSource& src) {
	std::cout << "MateriaSource " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
};

MateriaSource::~MateriaSource() {
	std::cout << "MateriaSource " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
