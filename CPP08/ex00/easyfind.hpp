#pragma once

#include <iostream>
#include <vector>
#include <list>
#include <deque>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

// template <typename T>
// typename T::iterator	easyfind(T &container, int toFind) {

// 	size_t	index = 0;
// 	typename T::iterator	it;
// 	for (it = container.begin(); it != container.end(); ++it) {
// 		if (*it == toFind) {
// 			std::cout << "Occurence find at index -> " << index << std::endl;
// 			return it;
// 		}
// 		index++;
// 	}
// 	if (*it == toFind) {
// 		std::cout << "Occurence find at index -> " << index << std::endl;
// 		return it;
// 	}
// 	throw("No occurence in the container");
// }

template <typename T>
typename T::iterator	easyfind(T &container, int toFind) {

	typename T::iterator	it;
	
	it = std::find(container.begin(), container.end(), toFind);
	if (*it == toFind) {
		std::cout << "Index value -> " << std::distance(container.begin(), it) << std::endl;
		return it;
	}
	throw std::runtime_error("Value not found");
}


