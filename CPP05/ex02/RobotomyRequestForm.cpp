#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "RobotomyRequestForm.hpp"

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

RobotomyRequestForm::RobotomyRequestForm(): Form("Shrubbery", 72, 42) {
	std::cout << "RobotomyRequestForm " << RED << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = "Default Target";
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : Form("RobotomyRequestForm", 72, 42) {
	std::cout << "RobotomyRequestForm " << RED << "-MY CONSTRUCTOR-" << RESET << " Called" << std::endl;
    _target = target;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy): Form(copy) {
    std::cout << "RobotomyRequestForm " << RED << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = copy._target;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& src) {
	std::cout << "RobotomyRequestForm " << RED << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		Form::operator=(src);
		_target = src._target;
	}
	return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {
	std::cout << "RobotomyRequestForm " << RED << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/************** */
/*	OTHER		*/
/************** */

void RobotomyRequestForm::formAction(void) const {
	std::cout << "EXECUTE ROBOTOMY" << std::endl;
    //Makes some drilling noises, then informs that <target> has been robotomized
    //successfully 50% of the time. Otherwise, it informs that the robotomy failed.
    static bool	setRand = false;

	if (setRand == false)
	{
		std::srand(std::time(0));
		setRand = true;
	}
    if (std::rand() % 2)
	{
		std::cout << "* Make some drilling noises *" << std::endl;
		std::cout << _target << " has been robotomized" << std::endl;
		return ;
	}
	std::cout << "The robotomy failed" << std::endl;
}
