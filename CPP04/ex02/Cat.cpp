#include "Cat.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Cat::Cat() : Animal() {
	std::cout << "Cat " << MAGENTA << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	this->_type = "Cat";
	_brain = new Brain();
};

Cat::Cat(const Cat& copy) {
	std::cout << "Cat " << MAGENTA << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_type = copy.getType();
	_brain = new Brain();
	for (int i = 0; i < 100; i++) {
		_brain->set_ideas_index(i, copy.getIdeaBrain(i));
	}
};

Cat& Cat::operator=(const Cat& src) {
	std::cout << "Cat " << MAGENTA << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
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

Cat::~Cat() {
	std::cout << "Cat " << MAGENTA << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
	delete _brain;
};

/****************** */
/*	GET/SET FUNTION	*/
/****************** */

std::string		Cat::getIdeaBrain(int index) const {
	return _brain->get_ideas_index(index);
};

void	Cat::setIdeaBrain(int index, std::string idea) {
	_brain->set_ideas_index(index, idea);
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	Cat::makeSound() const {
	std::cout << MAGENTA << "MEOW MEOW SOUND" << RESET << std::endl;
};