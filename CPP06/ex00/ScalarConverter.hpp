#pragma once

# include <iostream>
# include <string>
# include <stdexcept>
# include <sstream>
# include <iomanip>
# include <limits>
# include <cmath>


#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

enum	e_type
{
	SPECIAL = 0,
	CHAR = 1,
	INT = 2,
	FLOAT = 3,
	DOUBLE = 4,
	INVALID = -1
};

class	ScalarConverter {

	private:
		/*	ScalarConverter CANONIQUE	*/
		ScalarConverter();  // Default Constructor
		ScalarConverter(const ScalarConverter& copy); // Copy Constructor
		ScalarConverter &operator = (const ScalarConverter& src); // Operator =
		~ScalarConverter(); // Default Destructor
	
	public:
		static void	convert(std::string &str);
};

e_type	whichType(std::string &str);
bool	isSpecial(std::string &str);
bool	isFloat(std::string &str);
bool	isDouble(std::string &str);
bool	isInt(std::string &str);
bool	isChar(std::string &str);

void	charImput(std::string &str);
void	intImput(std::string &str);
void	floatImput(std::string &str);
void	doubleImput(std::string &str);
void	specialImput(std::string &str);