#include "Fixed.h"

// int main() {
//     Fixed a(5.05f);
//     Fixed b(2);

//     Fixed c = a + b;
//     Fixed d = a - b;
//     Fixed e = a * b;
//     Fixed f = a / b;

//     std::cout << "a + b = " << c << std::endl;
//     std::cout << "a - b = " << d << std::endl;
//     std::cout << "a * b = " << e << std::endl;
//     std::cout << "a / b = " << f << std::endl;

//     return 0;
// }

int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	
	std::cout << "b-> " << b << std::endl;
	// std::cout << "a-> " << ++a << std::endl;
	// std::cout << "a-> " << a << std::endl;
	// std::cout << "a-> " << a++ << std::endl;
	// std::cout << "a-> " << a << std::endl;
	// std::cout << "b-> " << b << std::endl;
	
	// std::cout << Fixed::max( a, b ) << std::endl;
	
	return 0;
}
