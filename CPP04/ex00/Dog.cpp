#include "Dog.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Dog::Dog() : Animal() {
	std::cout << "Dog " << BLUE << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	this->_type = "Dog";
};

Dog::Dog(const Dog& copy) {
	std::cout << "Dog " << BLUE << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

Dog& Dog::operator=(const Dog& src) {
	std::cout << "Dog " << BLUE << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

Dog::~Dog(){
	std::cout << "Dog " << BLUE << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

/****************** */
/*	UTILS FUNTION	*/
/****************** */

void	Dog::makeSound() const {
	std::cout << BLUE << "BARKING SOUND" << RESET << std::endl;
};


/****************** */
/*	PUBLIC FUNTION	*/
/****************** */