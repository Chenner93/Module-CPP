#ifndef BRAIN_HPP
# define BRAIN_HPP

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

class	Brain {

	private:
		std::string	_ideas[100];

	public:
		Brain(); // Default Constructor
		Brain(const Brain& copy); // Copy Constructor
		Brain &operator = (const Brain& src); // Operator =
		~Brain(); // Default Destructor

		/*	GET/SET	*/
		void		set_ideas_index(int index, std::string str);
		std::string	get_ideas_index(int index) const;

};

#endif
