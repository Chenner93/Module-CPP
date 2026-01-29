#include "Bureaucrat.hpp"
#include "AForm.hpp"

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

Bureaucrat::Bureaucrat() : _name("default"){
	std::cout << "Bureaucrat " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_grade = 150;
};

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name){
	//if throw error, doesn't construct
	if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
    std::cout << "Bureaucrat " << GREEN << "-CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_grade = grade;
};

Bureaucrat::Bureaucrat(const Bureaucrat& copy) : _name(copy.getName()) {
    std::cout << "Bureaucrat " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_grade = copy.getGrade();
};

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& src) {
	std::cout << "Bureaucrat " << GREEN << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_grade = src.getGrade();
	}
	return *this;
};

Bureaucrat::~Bureaucrat() {
    std::cout << "Bureaucrat " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/************** */
/*    GETTER    */
/************** */

const std::string	Bureaucrat::getName() const{
	return _name;
};

int	Bureaucrat::getGrade() const{
	return _grade;
};

/************** */
/*	EXCEPTION	*/
/************** */

char const	*Bureaucrat::GradeTooHighException::what(void) const throw() {
	return ("Bureaucrat::Grade is too high!");
};

char const	*Bureaucrat::GradeTooLowException::what(void) const throw() {
	return ("Bureaucrat::Grade is too low!");
};

/************** */
/*	OPERATOR	*/
/************** */

std::ostream	&operator<<(std::ostream &str, Bureaucrat const &bureaucrat)
{
	return (str << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade());
}
/********** */
/*	OTHER	*/
/********** */

void	Bureaucrat::upGrade() {
	if (this->getGrade() == 1)
		throw Bureaucrat::GradeTooHighException();
	_grade--;
}

void	Bureaucrat::downGrade() {
	if (this->getGrade() == 150)
		throw Bureaucrat::GradeTooLowException();
	_grade++;
}

void	Bureaucrat::executeForm(Form const & form) const{
	form.execute(*this);
	std::cout << YELLOW << this->getName() << " executed " << form.getName() << RESET << std::endl;
}
