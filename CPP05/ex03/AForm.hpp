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

class Bureaucrat;
class	Form {

	private:
		const std::string	_name;
		bool				_signed;
        const int           _gradeToSign;
        const int           _gradeToExec;

	public:
		/*	AFORM CANONIQUE	*/
		Form();  // Default Constructor
		Form(std::string name, int gradeToSign, int gradeToExec);
		Form(const Form& copy); // Copy Constructor
		Form &operator = (const Form& src); // Operator =
		virtual ~Form(); // Default Destructor

		/*	GETTER	*/
		std::string	getName() const;
		int			getGradeToSign() const;
		int			getGradeToExec() const;
		bool		getSigned() const;

		/*	SETTER	*/
		bool	setSigned();

		/*	EXCEPTION	*/
		class GradeTooHighException: public std::exception {

			public:
				virtual char const	*what(void) const throw();
		};

		class GradeTooLowException: public std::exception {

			public:
				virtual char const	*what(void) const throw();
		};

		class NotSigned: public std::exception {

			public:
				virtual char const	*what(void) const throw();
		};

		/*	OTHER	*/
		virtual void	formAction(void) const = 0;
		void			execute(Bureaucrat const & executor) const;
		void			beSigned(Bureaucrat &bureaucrat);
};

std::ostream	&operator<<(std::ostream &str, Form const &form);
