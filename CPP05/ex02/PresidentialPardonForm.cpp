#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

PresidentialPardonForm::PresidentialPardonForm(): Form("Shrubbery", 25, 5) {
	std::cout << "PresidentialPardonForm " << CYAN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = "Default Target";
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : Form("PresidentialPardonForm", 25, 5) {
	std::cout << "PresidentialPardonForm " << CYAN << "-MY CONSTRUCTOR-" << RESET << " Called" << std::endl;
    _target = target;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy): Form(copy) {
    std::cout << "PresidentialPardonForm " << CYAN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = copy._target;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& src) {
	std::cout << "PresidentialPardonForm " << CYAN << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		Form::operator=(src);
		_target = src._target;
	}
	return *this;
}

PresidentialPardonForm::~PresidentialPardonForm() {
	std::cout << "PresidentialPardonForm " << CYAN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/************** */
/*	OTHER		*/
/************** */

void PresidentialPardonForm::formAction(void) const {
	// std::cout << "\t\tEXECUTE PRESIDENTIAL" << std::endl;
    // Form::formAction(executor);
    //<target> has been pardoned by Zaphod Beeblebrox
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
	return ;
}
