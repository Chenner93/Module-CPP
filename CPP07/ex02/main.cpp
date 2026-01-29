#include <iostream>
#include <exception>
#include <string>

#include "Array.hpp"

int	main(void) {
	
	try {
		Array<std::string>	array;
		// Array<std::string>	array(10);
		std::cout << array[0] << std::endl;
	}
	catch (std::exception &e) {
		std::cout << RED << e.what() << RESET << std::endl;
	}

	std::cout << MAGENTA << "---------------------------------------------" << RESET << std::endl;

	try {
		Array<int> blops(5);
		std::cout << "Size -> " << blops.size() << std::endl;
		Array<int>	blops2;

		blops2 = blops;

		blops.setDataAll(5);

		for (unsigned int i = 0; 1 ; i++) {

			std::cout << blops.getData(i) << std::endl;
		}
	}
	catch (std::exception &e) {
		std::cout << RED << e.what() << RESET << std::endl;
	}

	return 0;
}
