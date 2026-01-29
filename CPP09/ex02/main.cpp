#include "PmergeMe.hpp"

int main(int ac, char **av) {

	if (ac < 2) {
		std::cout << RED"Arguments Required"RESET << std::endl;
		return 0;
	}
	PmergeMe	algo(ac - 1, ++av);

	// std::deque<int>		patate;
	// std::deque<int>		newPatate;

	// for (int i = 0; i < 1000; i++) {
	// 	patate.push_back(i);
	// }

	// std::deque<int>::iterator	it;
	
	// // it = patate.erase(patate.begin(), patate.begin() + 2);

	// // std::cout << "It point sur -> " << *it << std::endl;

	// for (int i = 0; i < 100; i++) {
	// 	newPatate.push_back(patate[0]);
	// 	patate.erase(patate.begin());
	// }
	// std::cout << "Patate : "; 
	// for (it = patate.begin(); it != patate.end(); it++) {
	// 	std::cout << *it << ", ";
	// }
	// std::cout << std::endl;
	// std::cout << "NewPatate : "; 

	// for (it = newPatate.begin(); it != newPatate.end(); it++) {
	// 	std::cout << *it << ", ";
	// }
	// std::cout << std::endl;
	// return 0;
}
