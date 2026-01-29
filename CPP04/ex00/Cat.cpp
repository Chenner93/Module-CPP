#include "Cat.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Cat::Cat() : Animal() {
	std::cout << "Cat " << MAGENTA << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	this->_type = "Cat";
};

Cat::Cat(const Cat& copy) {
	std::cout << "Cat " << BLUE << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

Cat& Cat::operator=(const Cat& src) {
	std::cout << "Cat " << BLUE << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

Cat::~Cat() {
	std::cout << "Cat " << MAGENTA << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

/****************** */
/*	UTILS FUNTION	*/
/****************** */

void	Cat::makeSound() const {
	std::cout << MAGENTA << "MEOW MEOW SOUND" << RESET << std::endl;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */