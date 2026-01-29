#include "AAnimal.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Animal::Animal() {
	std::cout << "Animal " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = "TYPE";
};

Animal::Animal(const Animal& copy) {
	std::cout << "Animal " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
};

Animal& Animal::operator=(const Animal& src) {
	std::cout << "Animal " << GREEN << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
	}
	return *this;
};

Animal::~Animal() {
	std::cout << "Animal " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

/****************** */
/*	UTILS FUNTION	*/
/****************** */
std::string		Animal::getType() const {
	return (_type);
};

void	Animal::makeSound() const {
	std::cout << GREEN << "Hello darkness, my old friend" << RESET << std::endl;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */