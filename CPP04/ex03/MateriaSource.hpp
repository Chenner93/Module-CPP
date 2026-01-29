#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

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

class	MateriaSource {

	private:
		//	attribut

	public:
		MateriaSource(); // Default Constructor
		MateriaSource(const MateriaSource& copy); // Copy Constructor
		MateriaSource &operator = (const MateriaSource& src); // Operator =
		~MateriaSource(); // Default Destructor

		/*	UTILS	*/

};

#endif
