#include <iostream>
#include <exception>
#include <string>
#include <cctype>

#include "iter.hpp"

void	ft_char(char &str) {
	str = str + 1;
	if (str > 32 && str < 127)
		std::cout << str << std::endl;
	else
		std::cout << "Not in range" << std::endl;
}

void	ft_char(char const &str) {
	if (str > 32 && str < 127)
		std::cout << str << std::endl;
	else
		std::cout << "Not in range" << std::endl;
}

void	ft_string(std::string &str) {
	str = str + " // ADDED FOR NOTHING";
	std::cout << str << std::endl;
}

void	ft_string(std::string const &str) {
	std::cout << str << std::endl;
}

void	ft_int(int &num) {
	num++;
	std::cout << num << std::endl;
}

void	ft_int(int const &num) {
	std::cout << num << std::endl;
}

int	main(void) {
	
	std::string	const str[] = {"PATATE DE FER", "patate", "fruistos"};
	char		const array[] = {'a', 'b', 'c'};
	int			const num[] = {1 , 2, 3};


	std::cout << BLUE << "Test array of STRING:" << std::endl;
	isConst(str);
	iter(str, sizeof(str) / sizeof(std::string), &ft_string);
	std::cout << RESET;

	std::cout << "\nTest array of CHAR" << std::endl;
	isConst(array);
	iter(array, sizeof(array) / sizeof(char), &ft_char);

	std::cout << RED << "\nTest array of INT" << std::endl;
	isConst(num);
	iter(num, sizeof(num) / sizeof(int), &ft_int);
	std::cout << RESET;

	return 0;
}
