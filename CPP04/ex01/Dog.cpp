#include "Dog.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Dog::Dog() : Animal() {
	std::cout << "Dog " << BLUE << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	this->_type = "Dog";
	_brain = new Brain();
};

Dog::Dog(const Dog& copy) {
	std::cout << "Dog " << BLUE << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
	_brain = new Brain();
	for (int i = 0; i < 100; i++) {
		_brain->set_ideas_index(i, copy.getIdeaBrain(i));
	}
};

Dog& Dog::operator=(const Dog& src) {
	std::cout << "Dog " << BLUE << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_type = src.getType();
		if (_brain)
			delete _brain;
		_brain = new Brain();
		for (int i = 0; i < 100; i++) {
			_brain->set_ideas_index(i, src.getIdeaBrain(i));
		}
		Animal::operator=(src);//bonne pratique
	}
	return *this;
};

Dog::~Dog(){
	std::cout << "Dog " << BLUE << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
	delete _brain;
};

/****************** */
/*	GET/SET FUNTION	*/
/****************** */

std::string		Dog::getIdeaBrain(int index) const {
	return _brain->get_ideas_index(index);
};

void	Dog::setIdeaBrain(int index, std::string idea) {
	_brain->set_ideas_index(index, idea);
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	Dog::makeSound() const {
	std::cout << BLUE << "BARKING SOUND" << RESET << std::endl;
};