#include "Point.hpp"

/****************** */
/*	CANONIQUE FORM	*/
/****************** */

Point::Point() {
	std::cout << RED << "-DEFAULT CONSTRUTOR POINT-" << RESET << " Called" << std::endl;
};

Point::Point(const float fx, const float fy)
	:x(fx), y(fy)
{
	std::cout << RED << "-CONSTRUTOR POINT FLOAT-" << RESET << " Called" << std::endl;
};

Point::~Point() {
	std::cout << RED << "-DESTRUTOR POINT-" << RESET << " Called" << std::endl;
};

float	Point::getx() const {
	return x.toFloat();
};

float	Point::gety() const {
	return y.toFloat();
};