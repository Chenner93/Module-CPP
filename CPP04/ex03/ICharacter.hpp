#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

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

class	ICharacter {

	public:
		ICharacter(); // Default Constructor
		ICharacter(const ICharacter& copy); // Copy Constructor
		ICharacter &operator = (const ICharacter& src); // Operator =
		virtual ~ICharacter(); // Default Destructor

		/*	UTILS	*/
		virtual std::string const& getName() const = 0;
		virtual void equip(AMateria* m) = 0;
		virtual void unequip(int idx) = 0;
		virtual void use(int idx, ICharacter& target) = 0;
};

#endif
