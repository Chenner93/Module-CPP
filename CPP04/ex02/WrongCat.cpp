#include "WrongCat.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

WrongCat::WrongCat() {
	std::cout << "WrongCat " << CYAN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = "WrongCat";
};

WrongCat::WrongCat(const WrongCat& copy) {
	std::cout << "WrongCat " << CYAN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

WrongCat& WrongCat::operator=(const WrongCat& src) {
	std::cout << "WrongCat " << CYAN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

WrongCat::~WrongCat() {
	std::cout << "WrongCat " << CYAN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

void	WrongCat::makeSound() const {
	std::cout << CYAN << "Sound like a trap -WRONG CAT-" << RESET << std::endl;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
