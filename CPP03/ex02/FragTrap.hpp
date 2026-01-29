#ifndef FLAGTRAP_HPP
# define FLAGTRAP_HPP

# include <iostream>
# include <string>
# include "ClapTrap.hpp"

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

class	FragTrap : public ClapTrap {

	public:
		/*	CANONIQUE FORM	*/
		FragTrap();
		FragTrap(const FragTrap& copy);
		FragTrap &operator = (const FragTrap& src);
		~FragTrap();

		/*	APPEND	Const/Destr/Copy	*/
		FragTrap(std::string name);

		/*	CLASS FUNCTION	*/
		std::string		get_class_name() const;
		void 			highFivesGuys(void);

};

#endif