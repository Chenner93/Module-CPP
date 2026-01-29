#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main()
{
	std::cout << "\n-----------  TEST CREATION  ------------" << std::endl;
	try {
		Form	form("FORM", 15 , 1);
		Bureaucrat	bureaucrat("BUREAUCRAT", 15);
		std::cout << form << std::endl;
		form.beSigned(bureaucrat);
		std::cout << form << std::endl;
		form.beSigned(bureaucrat);
		std::cout << form << std::endl;
	}
	catch(std::exception& e) {
		std::cerr << "Exception caught: " << RED << e.what() << RESET << std::endl;
	}

	return (0);
}