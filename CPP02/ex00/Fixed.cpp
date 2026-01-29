#include "Fixed.h"
/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

Fixed::Fixed(){
	std::cout << GREEN << "-DEFAULT CONSTRUTOR-" << RESET << " Called" << std::endl;
	RawBits = 0;
};

Fixed::Fixed(const Fixed& copy) {
	std::cout << GREEN << "-COPY-" << RESET << "construtor called" << std::endl;
	this->RawBits = copy.getRawBits();
};

Fixed& Fixed::operator=(const Fixed& src) {
	std::cout << "Copy assigment " << CYAN << "-OPERATOR-" << RESET << " called" << std::endl;
	if (this != &src) {
        this->RawBits = src.getRawBits();
    }
    return *this;
}

Fixed::~Fixed() {
	std::cout << GREEN << "-DESTRUCTOR-" << RESET << " Called" << std::endl;
};
/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	Fixed::setRawBits(int const raw) {
	this->RawBits = raw;
};

int		Fixed::getRawBits() const {
	std::cout << GREEN << "getRawBits" << RESET << " member function called" << std::endl;
	return (this->RawBits);
};