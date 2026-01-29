#include "Intern.hpp"
#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

Intern::Intern() {
	std::cout << "Intern " << BLUE << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;

};

Intern::Intern(const Intern& copy) {
    std::cout << "Intern " << BLUE << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	(void)copy;
};

Intern& Intern::operator=(const Intern& src) {
	std::cout << "Intern " << BLUE << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		(void)src;
	}
	return *this;
};

Intern::~Intern() {
    std::cout << "Intern " << BLUE << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/********** */
/*	OTHER	*/
/********** */

// static functions for makeForm
static Form	*makePresident(const std::string target)
{
	return (new PresidentialPardonForm(target));
}

static Form	*makeRobot(const std::string target)
{
	return (new RobotomyRequestForm(target));
}

static Form	*makeShrubbery(const std::string target)
{
	return (new ShrubberyCreationForm(target));
}

Form	*Intern::makeForm(const std::string formToCreate, const std::string targetForm)
{
	Form *(*all_forms[])(const std::string target) = {&makeShrubbery, &makeRobot, &makePresident};
	std::string forms[] = {"ShrubberyCreationForm", "RobotomyRequestForm", "PresidentialPardonForm"};

	for (int i = 0; i < 3; i++) {
		if (formToCreate == forms[i])
		{
			// Intern creates <form>
			std::cout << "Intern created " << forms[i] << std::endl;
			return all_forms[i](targetForm);
		}
	}
	std::cout << RED << "ERROR: " << RESET <<  "Intern cannot create the form " << formToCreate << ". The form does not exist" << std::endl;
	return NULL;
}