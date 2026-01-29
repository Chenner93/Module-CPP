#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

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

class	ClapTrap {

	protected:
		std::string		name;
		unsigned int	_Hit_points = 10;
		unsigned int	_Energy_points = 10;
		unsigned int	_Attack_damage = 0;
	
	public:
		/*	CANONIQUE FORM	*/
		ClapTrap(); // Default Constructor
		ClapTrap(const ClapTrap& copy); // Copy constructor
		ClapTrap &operator = (const ClapTrap& src); // Assign
		~ClapTrap(); // Default Destructor

		/*	APPEND	Const/Destr/Copy	*/
		ClapTrap(std::string name);

		/*	UTILS	Const/Destr/Copy	*/
		unsigned int			get_Hit_points() const;
		unsigned int			get_Energy_points() const;
		unsigned int			get_Attack_damage() const;
		std::string				get_name() const;
		bool					check_action() const;
		virtual std::string		get_class_name() const;

		/*	CLASS FUNCTION	*/
		void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amount);
};

#endif