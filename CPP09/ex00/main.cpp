#include "BitcoinExchange.hpp"

int main(int ac, char **av) {

	(void)ac;
	try {
		BitEx	bitEx(av[1]);
	}
	catch (std::exception &e) {
		std::cout << RED << e.what() << RESET << std::endl;
	}
	catch (std::runtime_error &e) {
		std::cout << RED << e.what() << RESET << std::endl;
	}
	return 0;
}