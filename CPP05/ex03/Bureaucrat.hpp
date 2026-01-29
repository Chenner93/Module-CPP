#pragma once

# include <iostream>
# include <string>
# include <stdexcept>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

class	Form;
class	Bureaucrat {

	private:
		const std::string	_name;
		int					_grade;

	public:
		/*	FORM CANONIQUE	*/
		Bureaucrat();  // Default Constructor
		Bureaucrat(std::string name, int grade);
		Bureaucrat(const Bureaucrat& copy); // Copy Constructor
		Bureaucrat &operator = (const Bureaucrat& src); // Operator =
		~Bureaucrat(); // Default Destructor

		/*	GETTER	*/
		const std::string	getName() const;
		int					getGrade() const;
		/*	SETTER	*/

		/*	EXCEPTION	*/
		class GradeTooHighException: public std::exception {

			public:
				virtual char const	*what(void) const throw();
		};
		class GradeTooLowException: public std::exception {

			public:
				virtual char const	*what(void) const throw();
		};

		/*	OTHER	*/
		void	upGrade();
		void	downGrade();
		void	executeForm(Form const & form) const;
};

std::ostream	&operator<<(std::ostream &str, Bureaucrat const &bureaucrat);
