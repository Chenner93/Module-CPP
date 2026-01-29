#include "Fixed.h"

// int	main(void)
// {
// 	Fixed	fixed;
// 	Fixed	copy;

// 	copy = fixed;

// 	copy.setRawBits(98);
// 	copy.checkFixedPoint();
// 	fixed.checkFixedPoint();
// 	fixed.setRawBits(69);
// 	fixed.checkFixedPoint();

// 	return (0);
// }

int main( void ) {
	std::cout << RED << "--------------------------------" << RESET << std::endl;
	Fixed a;
	Fixed b( a );
	Fixed c;
	c = b;
	// std::cout << &a << std::endl;
	// std::cout << &b << std::endl;
	// std::cout << &c << std::endl;
	// a.setRawBits(3);
	std::cout << a.getRawBits() << std::endl;
	std::cout << b.getRawBits() << std::endl;
	std::cout << c.getRawBits() << std::endl;
	std::cout << RED << "--------------------------------" << RESET << std::endl;
return 0;
}