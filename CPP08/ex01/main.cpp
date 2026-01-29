#include "Span.hpp"

#include <cstdlib>
#include <ctime>

int	main(void) {

	// try {
	// 	Span	span(10);
	// 	Span	tmp = span;
	// 	// while(1)
	// 	span.addNumber(8976);
	// 	span.addNumber(-2147463648);
	// 	span.addNumber(2147483647);
	// 	span.addNumber(650);
	// 	span.addNumber(3216);
	// 	span.addNumber(2432);
	// 	span.addNumber(4464);
	// 	// span.addNumber(1231);
	// 	span.addNumber(654);
	// 	// span.addNumber(0);
	// 	// for (int i = 0; i < 10; i++) {
	// 	// 	span.addNumber(42);
	// 	// }
	// 	std::cout << span.longestSpan() << std::endl;
	// 	std::cout << span.shortestSpan() << std::endl;
	// }
	// catch (std::exception &e) {
	// 	std::cout << RED << e.what() << RESET << std::endl;
	// }

	try {

		int	sizeTab = 10000;
		std::srand(std::time(0));
		Span	span(sizeTab);
		span[100000];
		std::vector<int> vec;
 		vec.reserve(sizeTab);
		for (int i = 0; i < sizeTab; ++i) {
			int randomNumber = (std::rand()) % INT_MAX;

			vec.push_back(randomNumber);
		}

		span.addNumbers(vec.begin(), vec.end());
		std::cout << span.longestSpan() << std::endl;
		std::cout << span.shortestSpan() << std::endl;
	}
	catch (char const *e) {
		std::cout << RED << e << RESET << std::endl;
	}
	catch (std::out_of_range &e) {
		std::cout << RED << e.what() << RESET << std::endl;
	}
	return 0;
}
