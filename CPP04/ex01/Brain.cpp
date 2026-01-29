#include "Brain.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Brain::Brain() {
	std::cout << "Brain " << YELLOW << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	for (int i = 0; i < 100; i++) {
		_ideas[i].assign("blops");
	}
};

Brain::Brain(const Brain& copy) {
	std::cout << "Brain " << YELLOW << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	for (int i = 0; i < 100; i++) {
		_ideas[i].assign(copy.get_ideas_index(i));
	}
};

Brain& Brain::operator=(const Brain& src) {
	std::cout << "Brain " << YELLOW << "-OPERATOR = CONSTRUCTOR-" << RESET << " Called" << std::endl;
	if (this != &src) {
		for (int i = 0; i < 100; i++) {
			_ideas[i].assign(src.get_ideas_index(i));
		}
	}
	return *this;
};

Brain::~Brain() {
	std::cout << "Brain " << YELLOW << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
	
};

/****************** */
/*	GET/SET FUNTION	*/
/****************** */

void	Brain::set_ideas_index(int index, std::string str) {
	if (index < 0 || index > 100)
		return ;
	_ideas[index].assign(str);
};

std::string	Brain::get_ideas_index(int index) const {
	return (_ideas[index]);
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */
