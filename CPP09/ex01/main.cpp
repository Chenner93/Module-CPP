#include "RPN.hpp"

int main(int ac, char **av) {

	if (ac != 2)
		return (std::cout << MAGENTA"Error: one argument required"RESET << std::endl, 0);
	std::string	str = av[1];
	try {
		RPN	rpn(str);
	}
	catch (std::invalid_argument &ia) {
		std::cout << RED"Error : "RESET << ia.what() << std::endl;
	}
	return 0;
}