#include <iostream>
#include <exception>
#include <string>

#include "head.hpp"

int	main(void){

	// {
	// 	int a = 1;
	// 	int b = 50;

	// 	std::string one = "patate";
	// 	std::string two = "PATATE";
		
	// 	std::cout << "Min = " << min(a, b) << std::endl;
	// 	std::cout << max(a, b) << std::endl;
		
	// 	std::cout << "a = " << a << " b = " << b << std::endl;
	// 	swap(a, b);
	// 	std::cout << "a = " << a << " b = " << b << std::endl;

	// 	std::cout << "one = " << one << " two = " << two << std::endl;
	// 	swap(one, two);
	// 	std::cout << "one = " << one << " two  = " << two << std::endl;
	// }

	// Swap(a, one);

	{
		int a = 2;
		int b = 3;
		::swap( a, b );
		std::cout << "a = " << a << ", b = " << b << std::endl;
		std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
		std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
		std::string c = "chaine1";
		std::string d = "chaine2";
		::swap(c, d);
		std::cout << "c = " << c << ", d = " << d << std::endl;
		std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	}
	return 0;
}