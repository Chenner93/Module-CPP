#include "AForm.hpp"
#include "Bureaucrat.hpp"

/******************************** */
/*    ORTHODOX CANNONICAL FORM    */
/******************************** */

Form::Form() : _name("default"), _gradeToSign(1),  _gradeToExec(1){
	std::cout << "Form " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_signed = false;
}

Form::Form(std::string name, int gradeToSign, int gradeToExec) : _name(name), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec){
	//if throw error, doesn't construct
	if (gradeToSign > 150 || gradeToExec > 150)
		throw Form::GradeTooLowException();
	else if (gradeToSign < 1 || gradeToExec < 1)
		throw Form::GradeTooHighException();
	std::cout << "Form " << GREEN << "-MY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_signed = false;
}

Form::Form(const Form& copy): _name(copy.getName()), _gradeToSign(copy.getGradeToSign()), _gradeToExec(copy.getGradeToExec()){
    std::cout << "Form " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	_signed = copy._signed;
}

Form& Form::operator=(const Form& src) {
	std::cout << "Form " << GREEN << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {
		_signed = src._signed;
	}
	return *this;
}

Form::~Form() {
    std::cout << "Form " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/************** */
/*	GETTER		*/
/************** */

std::string	Form::getName() const {
	return _name;
}

int	Form::getGradeToSign() const{
	return _gradeToSign;
}

int	Form::getGradeToExec() const{
	return _gradeToExec;
}

bool	Form::getSigned() const{
	return _signed;
}

/************** */
/*	SETTER		*/
/************** */

bool	Form::setSigned() {
	if (this->getSigned() == false)
	{
		_signed = true;
		return true;
	}
	std::cout << "Form already signed" << std::endl;
	return false;
}

/************** */
/*	OPERATOR	*/
/************** */

std::ostream	&operator<<(std::ostream &str, Form const &form)
{
	str << "Form name: " << form.getName() << ", ";
	if (form.getSigned() == true)
		str << "is signed" << std::endl;
	else
		str << "isn't signed" << std::endl;
	str << "\tGrade to sign: " << form.getGradeToSign() << std::endl;
	str << "\tGrade to exec: " << form.getGradeToExec();
	return str;
}

/************** */
/*	EXCEPTION	*/
/************** */

char const*	Form::GradeTooHighException::what(void) const throw() {
	return "Form::Grade is too high!";
};

char const*	Form::GradeTooLowException::what(void) const throw() {
	return "Form::Grade is too low!";
};

char const*	Form::NotSigned::what(void) const throw() {
	return "Form::Not signed";
};

/************** */
/*	OTHER		*/
/************** */

void	Form::execute(Bureaucrat const & executor) const {

	if (this->getSigned() == false)//check if signed
		throw Form::NotSigned();
	if (executor.getGrade() > this->getGradeToExec()) //Check if grade enough to exec
		throw Bureaucrat::GradeTooLowException();

	this->formAction();
}

void	Form::formAction(void) const {
	std::cout << RED << "aie aie aie, jamais t'aurais du etre la" << RESET << std::endl;
	return ;
}

void	Form::beSigned(Bureaucrat &bureaucrat) {
	if (this->getGradeToSign() < bureaucrat.getGrade())
		throw Form::GradeTooHighException();
	if (this->setSigned() == true)
		std::cout << bureaucrat.getName() << YELLOW << " signed succesfully Form " << RESET << this->getName() << std::endl;
	else
		std::cout << bureaucrat.getName() << YELLOW << " coundn't sign Form because it's already signed" << RESET << std::endl;
}
