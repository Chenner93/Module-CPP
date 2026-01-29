#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <list>
#include <iostream>
#include <exception>
#include <sstream>
#include <cstdlib>
#include <cctype>

class RPN {

	private:
		RPN();
		RPN(const RPN& copy);
		RPN &operator = (const RPN& src);
		/*--------------------------------*/
		bool	isOperator(std::string token);
		void	calcul(std::list<double> &lst, std::string token);
		
	public:
		RPN(std::string &str);
		~RPN();

};