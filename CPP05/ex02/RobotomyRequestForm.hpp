#pragma once

# include <iostream>
# include <string>
# include <stdexcept>
# include <cstdlib>  // For rand() and srand()
# include <ctime> 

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
class	RobotomyRequestForm : public Form {

    private:
        std::string _target;

	public:
		/*	FORM CANONIQUE	*/
		RobotomyRequestForm();  // Default Constructor
		RobotomyRequestForm(std::string target);
		RobotomyRequestForm(const RobotomyRequestForm& copy); // Copy Constructor
		RobotomyRequestForm &operator = (const RobotomyRequestForm& src); // Operator =
		~RobotomyRequestForm(); // Default Destructor

		// /*	OTHER	*/
		virtual void	formAction(void) const;
};
