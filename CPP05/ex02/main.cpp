#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main()
{

	Bureaucrat	emp("BUREAUCRAT", 1);
	Bureaucrat	emp2("BUREAUCRAT", 150);

	// std::cout << "\n-----------  TEST CREATION  ------------" << std::endl;
	// try {
	// 	// Form	form("FORM", 15 , 1); // does not compile
	// 	ShrubberyCreationForm	shrub("home");
	// 	Bureaucrat	bureaucrat("BUREAUCRAT", 147);
	// 	std::cout << shrub << std::endl;
	// 	shrub.beSigned(bureaucrat);
	// 	std::cout << shrub << std::endl;
	// 	shrub.beSigned(bureaucrat);
	// 	std::cout << shrub << std::endl;
	// }
	// catch(std::exception& e) {
	// 	std::cerr << "Exception caught: " << RED << e.what() << RESET << std::endl;
	// }

	// std::cout << "\n-----------  SHRUBBERY TEST  ------------" << std::endl;
	// try {
	// 	ShrubberyCreationForm	shrub("Blops");
	// 	// ShrubberyCreationForm	shrub1(shrub);

	// 	// shrub = shrub1;

	// 	// std::cout << shrub << std::endl;
	// 	// std::cout << shrub1 << std::endl;
	// 	shrub.beSigned(emp);
	// 	shrub.execute(emp2);
	// }
	// catch(std::exception& e) {
	// 	std::cerr << "Exception caught: " << RED << e.what() << RESET << std::endl;
	// }

	std::cout << "\n-----------  ROBOTOMY TEST  ------------" << std::endl;
	try {
		RobotomyRequestForm	robot("home");
		RobotomyRequestForm	robot1(robot);

		robot = robot1;

		std::cout << robot << std::endl;
		std::cout << robot1 << std::endl;
		robot.beSigned(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
		robot.execute(emp);
	}
	catch(std::exception& e) {
		std::cerr << "Exception2 caught: " << RED << e.what() << RESET << std::endl;
	}

	// std::cout << "\n-----------  PRESIDENTIAL TEST  ------------" << std::endl;
	// try {
	// 	PresidentialPardonForm	pres("home");
	// 	// PresidentialPardonForm	pres1(pres);

	// 	// pres = pres1;

	// 	pres.beSigned(emp);
	// 	pres.execute(emp2);
	// 	// std::cout << pres << std::endl;
	// 	// std::cout << pres1 << std::endl;

	// }
	// catch(std::exception& e) {
	// 	std::cerr << "Exception2 caught: " << RED << e.what() << RESET << std::endl;
	// }
	// std::cout << "\n-----------  END  ------------" << std::endl;
	return (0);
}