#include "RPN.hpp"

RPN::RPN () {};
RPN::RPN (const RPN& copy) {(void)copy;};
RPN&	RPN::operator = (const RPN& src) {(void) src; return *this;};
RPN::~RPN () {};

RPN::RPN(std::string &str) {

	std::list<double>	lst;
	std::istringstream 	iss(str);
	std::stringstream 	issDouble;
	std::string			token;

	if (str.empty())
		throw std::invalid_argument("empty argument");
	while (iss >> token)
	{
		if (token.size() != 1)
			throw std::invalid_argument("invalid argument");
		if (this->isOperator(token))
			this->calcul(lst, token);
		else if (std::isdigit(static_cast<char>(token[0])))
		{
			double	toPush;
			issDouble.clear();	// clear all Error;
			issDouble.str("");	// Reset !
			issDouble.str(token);
			issDouble >> toPush;
			if (issDouble.fail())
				throw std::invalid_argument("istringstream failed"); 
			lst.push_front(toPush);
		}
		else
			throw std::invalid_argument ("invalid argument");
	}
	if (lst.size() != 1)
		throw std::invalid_argument("not enough operator");
	std::cout << static_cast<int>(lst.front()) << std::endl;
}

bool	RPN::isOperator(std::string token) {
	static std::string charset = "+-*/";

	int	i = -1;
	while (charset[++i]) {
		if (charset[i] == token[0])
			return true;
	}
	return false;
}

void	RPN::calcul(std::list<double> &lst, std::string token) {

	if (lst.size() < 2)
		throw std::invalid_argument("not enough value");
	double first = lst.front();
	lst.pop_front();
	switch (static_cast<int>(token[0]))
	{
		case '+':
			lst.front() += first;
			return ;
		case '-':
			lst.front() = lst.front() - first;
			return ;
		case '*':
			lst.front() = first * lst.front();
			return ;
		case '/':
			if (first == 0)
				throw std::invalid_argument("division by 0 impossible");
			lst.front() = lst.front() / first;
			return ;
	}
}
