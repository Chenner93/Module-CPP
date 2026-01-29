#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <string>
#include <iostream>
#include <exception>
#include <climits>
#include <vector>
#include <algorithm>

class Span {

	private:
		int*			_N;
		unsigned int	_size;
		unsigned int	_index;

	public:
	//FORM CANNONIQUE
		Span(); //Def Const
		Span(unsigned int N); //Const
		~Span(); //Def Destr

		Span(const Span &copy); //Copie
		Span &operator = (const Span& src); //operator =
		int &operator [] (unsigned int index) const; //operator []

	//GETTER
		unsigned int	getSize() const;
		unsigned int	getIndex() const;

	//SETTER
		void	setValue(int value, unsigned int index);

	//ASKED
		void			addNumber(int add);
		unsigned int	shortestSpan();
		unsigned int	longestSpan();

		template<typename It>
		void	addNumbers(It first, It last) {
			while (first != last) {
				this->addNumber(*first);
				first++;
			}
		}
};