#include "ScalarConverter.hpp"

#include <iostream>
#include <string>
#include <cstdio>
#include <cmath>
#include <sstream>

int main(int ac, char **av) {

	if (ac != 2)
		return 1;

	std::string str(av[1]);

	ScalarConverter::convert(str);
	return 0;
}