#include <string>
#include <iostream>
#include <exception>
#include <algorithm>
#include <vector>
#include <deque>
#include <list>

#include "easyfind.hpp"

int	main(void) {

	{
		std::cout << GREEN << " --- TEST VECTOR ---" << RESET << std::endl;
		std::vector<int> vec;
		std::vector<int>::iterator it;

		try {
			for (int i = 9; i >= 0; i--) {
				vec.push_back(i);
			}
			it = easyfind(vec, 5);
			std::cout << *it << std::endl;
		}
		catch (std::exception &e) {
			std::cout << RED << e.what() << RESET << std::endl;
		}
	}

	{
		std::cout << GREEN << " --- TEST DEQUE ---" << RESET << std::endl;
		std::deque<int> vec;
		std::deque<int>::iterator it;

		try {
			for (int i = 9; i >= 0; i--) {
				vec.push_back(i);
			}
			it = easyfind(vec, 5);
			std::cout << *it << std::endl;
		}
		catch (std::exception &e) {
			std::cout << RED << e.what() << RESET << std::endl;
		}
	}

	{
		std::cout << GREEN << " --- TEST LIST ---" << RESET << std::endl;
		std::list<int> vec;
		std::list<int>::iterator it;

		try {
			for (int i = 9; i >= 0; i--) {
				vec.push_back(i);
			}
			it = easyfind(vec, 5);
			std::cout << *it << std::endl;
		}
		catch (std::exception &e) {
			std::cout << RED << e.what() << RESET << std::endl;
		}
	}

	return 0;
}
