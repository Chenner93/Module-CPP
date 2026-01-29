#ifndef IMATERIASOURCE_HPP
# define IMATERIASOURCE_HPP

# include <iostream>
# include <string>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

class	IMateriaSource {

	private:
		//	attribut

	public:
		IMateriaSource(); // Default Constructor
		IMateriaSource(const IMateriaSource& copy); // Copy Constructor
		IMateriaSource &operator = (const IMateriaSource& src); // Operator =
		~IMateriaSource(); // Default Destructor

		/*	UTILS	*/

};

#endif
