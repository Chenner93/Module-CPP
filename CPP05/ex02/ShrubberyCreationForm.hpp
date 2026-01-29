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
class	ShrubberyCreationForm : public Form {

    private:
        std::string _target;

	public:
		/*	FORM CANONIQUE	*/
		ShrubberyCreationForm();  // Default Constructor
		ShrubberyCreationForm(std::string target);
		ShrubberyCreationForm(const ShrubberyCreationForm& copy); // Copy Constructor
		ShrubberyCreationForm &operator = (const ShrubberyCreationForm& src); // Operator =
		~ShrubberyCreationForm(); // Default Destructor

		/*	GETTER	*/
		std::string	getTarget() const;

		// /*	OTHER	*/
		virtual void	formAction(void) const;
};
