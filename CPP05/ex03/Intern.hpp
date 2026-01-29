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
class	Intern {

	public:
		/*	FORM CANONIQUE	*/
		Intern();  // Default Constructor
		Intern(const Intern& copy); // Copy Constructor
		Intern &operator = (const Intern& src); // Operator =
		~Intern(); // Default Destructor

		/*	OTHER	*/
		
        Form	*makeForm(const std::string formToCreate, const std::string targetForm);
};

