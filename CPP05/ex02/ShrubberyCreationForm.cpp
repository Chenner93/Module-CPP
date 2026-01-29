#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>
#include <fstream>

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

ShrubberyCreationForm::ShrubberyCreationForm(): Form("Shrubbery", 145, 137) {
	std::cout << "ShrubberyCreationForm " << MAGENTA << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = "Default Target";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : Form("ShrubberyCreationForm", 145, 137) {
	std::cout << "ShrubberyCreationForm " << MAGENTA << "-MY CONSTRUCTOR-" << RESET << " Called" << std::endl;
    _target = target;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy): Form(copy) {
    std::cout << "ShrubberyCreationForm " << MAGENTA << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_target = copy._target;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& src) {
	std::cout << "ShrubberyCreationForm " << MAGENTA << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		Form::operator=(src);
		_target = src._target;
	}
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
	std::cout << "ShrubberyCreationForm " << MAGENTA << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/************** */
/*	GETTER		*/
/************** */

std::string	ShrubberyCreationForm::getTarget() const {
	return _target;
}

/************** */
/*	OTHER		*/
/************** */

void ShrubberyCreationForm::formAction(void) const {

	/*Creates a file <target>_shrubbery in the working directory
	and writes ASCII trees inside it.*/
	std::ofstream newfile;

	newfile.open((this->getTarget() + "_shrubbery").c_str(), std::ios::out | std::ios::app);
	if (newfile.is_open() == false) {
		throw "Shrubbery::Failed to create " + _target + "_shruberry file";
	}
	newfile << "     ^     " << std::endl;
	newfile << "    ^^^    " << std::endl;
	newfile << "   ^^^^^   " << std::endl;
	newfile << "  ^^^^^^^  " << std::endl;
	newfile << " ^^^^^^^^^ " << std::endl;
	newfile << "^^^^^^^^^^^" << std::endl;
	newfile << "     |     " << std::endl;
	newfile << "_____|_____" << std::endl;
	newfile << std::endl;
	newfile.close();
}
