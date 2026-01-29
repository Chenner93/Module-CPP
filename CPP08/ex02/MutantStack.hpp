#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <stack>
#include <string>
#include <iostream>
#include <vector>
#include <list>

template<typename T>
class MutantStack : public std::stack<T> {
	
	private :

	public :
	  /***************** */
	 /*	FORM CANONIQUE	*/
	/***************** */
		MutantStack() {
			std::cout << GREEN << "Constructor Called" << RESET << std::endl;
		}

		~MutantStack() {
			std::cout << GREEN << "Destructor Called" << RESET << std::endl;
		}

		MutantStack(const MutantStack& copy) : std::stack<T>(copy){
			
			std::cout << GREEN << "Copy Constructor Called" << RESET << std::endl;
		}

		MutantStack &operator = (const MutantStack &src) {
			std::stack<T>::operator=(src);
			return *this;
		}

	  /************* */
	 /*	ITERATOR	*/
	/************* */
		typedef typename std::stack<T>::container_type::iterator iterator;
		typedef typename std::stack<T>::container_type::const_iterator const_iterator;

		iterator begin() {
			return this->c.begin();
		}

		iterator end() {
			return this->c.end();
		}

		const_iterator begin() const {
			return this->c.begin();
		}

		const_iterator end() const {
			return this->c.end();
		}
};