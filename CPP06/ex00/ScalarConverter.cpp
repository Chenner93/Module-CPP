#include "ScalarConverter.hpp"


/******************************************* */
/*    ORTHODOX CANNONICAL ScalarConverter    */
/******************************************* */

ScalarConverter::ScalarConverter() {
	std::cout << "ScalarConverter " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& copy) {
    std::cout << "ScalarConverter " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	(void)copy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& src) {
	std::cout << "ScalarConverter " << GREEN << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
}

ScalarConverter::~ScalarConverter() {
    std::cout << "ScalarConverter " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/************** */
/*	OTHER		*/
/************** */

void	charImput(std::string &str) {

	std::cout << "---------- CHAR input ----------" << std::endl;
	char	myChar = str.c_str()[0];
	/* --- CHAR --- */
	if (myChar < 32 || myChar > 126)
		std::cout << "char : Non displayable" << std::endl;
	else
		std::cout << "char : " << myChar << std::endl;

	/* --- INT --- */
	std::cout << "int : " << static_cast<int>(myChar) << std::endl;

	/* --- FLOAT --- */
	float	myFloat = static_cast<float>(myChar);
	std::cout << "float : " << myFloat << ".0f" << std::endl;

	/* --- DOUBLE --- */
	double	myDouble = static_cast<double>(myChar);
	std::cout << "double : " <<  myDouble << ".0" << std::endl;
}

void	intImput(std::string &str) {

	std::cout << "---------- INT input ----------" << std::endl;
	std::stringstream	ssInt;
	int					myInt;
	ssInt << str;
	ssInt >> myInt;
	/*	ERROR	*/
	if (ssInt.fail()) {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		std::cout << "float : Impossible" << std::endl;
		std::cout << "double : Impossible" << std::endl;
		return ;
	}

	/*	CHAR	*/
	if (myInt < 32)
		std::cout << "char : Non displayable" << std::endl;
	else if (myInt > 126)
		std::cout << "char : Impossible" << std::endl;
	else
		std::cout << "char : " << static_cast<char>(myInt) << std::endl;

	/*	INT	*/
	std::cout << "int : " << myInt << std::endl;

	/*	FLOAT	*/
	std::cout << "float : " << static_cast<float>(myInt) << ".0f" << std::endl;

	/*	DOUBLE	*/
	std::cout << "double : " << static_cast<float>(myInt) << ".0" << std::endl;
}

void	floatImput(std::string &str) {

	/*
		Doit on afficher +inf sur des valeurs trop grandes ?
		Set precision if value is round
	*/
	std::cout << "---------- FLOAT input ----------" << std::endl;
	float	myFl;
	std::stringstream	ss(str);
	ss >> myFl;

	/*	ERROR	*/
	if (ss.fail()) {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		if (str[0] == '-') {
			std::cout << "float : -inff" << std::endl;
			std::cout << "double : -inf" << std::endl;
		}
		else {
			std::cout << "float : +inff" << std::endl;
			std::cout << "double : +inf" << std::endl;
		}
		return ;
	}

	/*	CHAR	*/
	if (myFl < 32.0)
		std::cout << "char : Non displayable" << std::endl;
	else if(myFl >= 127.0)
		std::cout << "char : Impossible" << std::endl;
	else
		std::cout << "char : " << static_cast<char>(myFl) << std::endl;
	
	/*	INT	*/
	if (myFl > std::numeric_limits<int>::max() || myFl < std::numeric_limits<int>::min())
		std::cout << "int : Impossible" << std::endl;
	else
		std::cout << "int : " << static_cast<int>(myFl) << std::endl;
	
	/*	FLOAT	*/
	bool	isRound = false;
	if (round(myFl) == myFl) {
		if ((str[0] == '-' || str[0] == '+') && str.find(".") < 8)
			isRound = true;
		if ((str[0] != '-' && str[0] != '+') && str.find(".") < 7)
			isRound = true;
	}
	std::cout << "float : " << myFl << (isRound ? ".0f" : "f") << std::endl;

	/*	DOUBLE	*/
	std::cout << "double : " << static_cast<double>(myFl) << (isRound ? ".0" : "") << std::endl;

}

void	doubleImput(std::string &str) {

	/*
		Doit on afficher +inf sur des valeurs trop grandes ?
		Set precision if value is round
	*/
	std::cout << "---------- DOUBLE input ----------" << std::endl;
	double	myDb;
	std::stringstream	ss(str);
	ss >> myDb;
	/*	ERROR	*/
	if (ss.fail()) {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		if (str[0] == '-') {
			std::cout << "float : -inff" << std::endl;
			std::cout << "double : -inf" << std::endl;
		}
		else {
			std::cout << "float : +inff" << std::endl;
			std::cout << "double : +inf" << std::endl;
		}
		return ;
	}

	/*	CHAR	*/
	if (myDb < 32.0)
		std::cout << "char : Non displayable" << std::endl;
	else if(myDb >= 127.0)
		std::cout << "char : Impossible" << std::endl;
	else
		std::cout << "char : " << static_cast<char>(myDb) << std::endl;

	/*	INT	*/
	if (myDb > std::numeric_limits<int>::max() || myDb < std::numeric_limits<int>::min())
		std::cout << "int : Impossible" << std::endl;
	else
		std::cout << "int : " << static_cast<int>(myDb) << std::endl;
	
	/*	FLOAT	*/
	bool	isRound = false;
	if (round(myDb) == myDb) {
		if ((str[0] == '-' || str[0] == '+') && str.find(".") < 8)
			isRound = true;
		if ((str[0] != '-' && str[0] != '+') && str.find(".") < 7)
			isRound = true;
	}
	std::cout << "float : " << static_cast<float>(myDb) << (isRound ? ".0f" : "f") << std::endl;

	/*	DOUBLE	*/
	std::cout << "double : " << myDb << (isRound ? ".0" : "")<< std::endl;
}

void	specialImput(std::string &str) {

	// "nan", "nanf", "+inf", "+inff", "-inf", "-inff"
	std::cout << "SPECIAL input" << std::endl;
	if (str == "nan" || str == "nanf") {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		std::cout << "float : nanf" << std::endl;
		std::cout << "double : nan" << std::endl;
	}
	else if (str == "+inf" || str == "+inff") {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		std::cout << "float : +inff" << std::endl;
		std::cout << "double : +inf" << std::endl;
	}
	else {
		std::cout << "char : Impossible" << std::endl;
		std::cout << "int : Impossible" << std::endl;
		std::cout << "float : -inff" << std::endl;
		std::cout << "double : -inf" << std::endl;
	}
}

void	ScalarConverter::convert(std::string &str) {
	
	e_type type = whichType(str);
	
	switch(type) {
		case INVALID:
			std::cout << "Invalid input" << std::endl;
			break ;
		case SPECIAL:
			specialImput(str);
			break ;
		case CHAR:
			charImput(str);
			break ;
		case INT:
			intImput(str);
			break ;
		case FLOAT:
			floatImput(str);
			break ;
		case DOUBLE:
			doubleImput(str);
			break ;
	}
}

e_type	whichType(std::string &str) {
	
	if (str.size() == 0)
		return INVALID;
	if (isChar(str) == true)
		return CHAR;
	if (isFloat(str) == true)
		return FLOAT;
	if (isDouble(str) == true)
		return DOUBLE;
	if (isSpecial(str))
		return SPECIAL;
	if (isInt(str))
		return INT;
	return INVALID;
}

bool	isSpecial(std::string &str) {

	static std::string set[6] = {"nan", "nanf", "+inf", "+inff", "-inf", "-inff"};

	for (int i = 0; i < 6; i++) {
		if (str == set[i])
			return true;
	}
	return false;
}

bool	isFloat(std::string &str) {

	size_t	dot = str.find(".");
	size_t	f = str.find("f");
	size_t	len = str.size();
	size_t	i = 0;

	if (dot == std::string::npos || f == std::string::npos || f != len - 1)
		return false;
	
	if (str[i] == '+' || str[i] == '-')
		i++;
	for (; str[i] != '.'; i++) {
		if (isdigit(str[i]) == false)
			return false;
	}
	i++;
	for (; i < f; i++) {
		if (isdigit(str[i]) == false)
			return false;
	}
	return true;
}

bool	isDouble(std::string &str) {

	size_t dot = str.find(".");
	if (dot == std::string::npos)
		return false;

	size_t	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	for (; str[i] != '.'; i++) {
		if (isdigit(str[i]) == false)
			return false;
	}
	i++;
	for (;str[i]; i++) {
		if (isdigit(str[i]) == false)
			return false;
	}
	return true;
}

bool	isInt(std::string &str) {
	
	size_t	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	for (; str[i]; i++) {
		if (isdigit(str[i]) == false)
			return false;
	}
	return true;
}

bool	isChar(std::string &str) {
	
	if (str.size() != 1)
		return false ;
	if (isdigit(str[0]) != false)
		return false;
	return true;
}
