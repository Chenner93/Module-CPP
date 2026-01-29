#ifndef CHARACTER_HPP
# define CHARACTER_HPP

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


class AMateria;
#include "ICharacter.hpp"
class	Character : public ICharacter {

	private:
		std::string	_name;
		AMateria*	_inventory[4];

	public:
		Character(); // Default Constructor
		Character(const Character& copy); // Copy Constructor
		Character &operator = (const Character& src); // Operator =
		virtual	~Character(); // Default Destructor

		/*	UTILS	*/
		virtual std::string const& getName() const;
		virtual void equip(AMateria* m);
		virtual void unequip(int idx);
		virtual void use(int idx, ICharacter& target);

};

#endif
