#include "WrongAnimal.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

WrongAnimal::WrongAnimal() {
	std::cout << "WrongAnimal " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = "WRONG TYPE";
};

WrongAnimal::WrongAnimal(const WrongAnimal& copy) {
	std::cout << "WrongAnimal " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& src) {
	std::cout << "WrongAnimal " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

WrongAnimal::~WrongAnimal() {
	std::cout << "WrongAnimal " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

std::string	WrongAnimal::getType() const {
	return _type;
};

void	WrongAnimal::makeSound() const {
	std::cout << GREEN << "Sound like a trap -WRONG ANIMAL-" << RESET << std::endl;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
