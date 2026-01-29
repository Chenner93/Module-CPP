#include "Bureaucrat.hpp"

int	main()
{
	std::cout << "\n-----------  TEST CREATION  ------------" << std::endl;
	try {
		Bureaucrat	test("blops", 15);
		Bureaucrat	test2;
		test2 = test;
		std::cout << test << std::endl; // test operator <<
	}
	catch(std::exception& e) {
		std::cerr << "Exception caught: " << RED << e.what() << RESET << std::endl;
	}

	std::cout << "\n-----------  TEST up && downGrade  ------------" << std::endl;
	try {
		Bureaucrat	test("Blops", 100);
		while (1)
			test.downGrade();
			// test.uprade();
	}
	catch (std::exception& e) {
		std::cerr << "Exception caught: " << RED << e.what() << RESET << std::endl;
	}

	return (0);
}