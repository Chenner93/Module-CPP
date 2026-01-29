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
        RawBits = src.getRawBits();
    }
    return *this;
}

Fixed::~Fixed() {
	std::cout << GREEN << "-DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/********************************** */
/*	ADDED FUNCTION EX01	CONSTRUTOR	*/
/********************************** */

Fixed::Fixed(const int value) {
	std::cout << GREEN << "-CONSTRUTOR + const INT-" << RESET << " Called" << std::endl;
	RawBits = value << nbFracBits;
}

Fixed::Fixed(const float value) {
	std::cout << GREEN << "-CONSTRUTOR + const FLOAT-" << RESET << " Called" << std::endl;
	RawBits = static_cast<float>(roundf(value * (1 << nbFracBits)));
}

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	Fixed::setRawBits(int const raw) {
	this->RawBits = raw;
};

int		Fixed::getRawBits() const {
	return (RawBits);
};

/********************** */
/*	PUBLIC FUNTION EX01	*/
/********************** */

float	Fixed::toFloat( void ) const {
	return (static_cast<float>(RawBits) / (1 << nbFracBits));
};

int		Fixed::toInt( void ) const {
	return (static_cast<int>(roundf(RawBits / (1 << nbFracBits))));
};
/****************************************** */
/*	OVERLORD OF THE INSERTION (<<) OPERATOR */
/****************************************** */

std::ostream& operator<<(std::ostream& out, const Fixed& fixed) {
	out << fixed.toFloat();
	return out;  // Return the stream object to allow chaining (out << ...)
}