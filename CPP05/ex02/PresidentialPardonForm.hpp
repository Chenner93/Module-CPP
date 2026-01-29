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
class Form;
class	PresidentialPardonForm : public Form {

    private:
        std::string _target;

	public:
		/*	FORM CANONIQUE	*/
		PresidentialPardonForm();  // Default Constructor
		PresidentialPardonForm(std::string target);
		PresidentialPardonForm(const PresidentialPardonForm& copy); // Copy Constructor
		PresidentialPardonForm &operator = (const PresidentialPardonForm& src); // Operator =
		~PresidentialPardonForm(); // Default Destructor

		// /*	OTHER	*/
		virtual void	formAction(void) const;
};
