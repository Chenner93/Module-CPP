#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <iostream>
#include <exception>
#include <string>

template <typename T>
class Array {
	
	private :
		T*				_array;
		unsigned int	_size;

	public :

		/*	-------------------------------------------------------------------	*/

		  /************* */
		 /*	CONSTRUCTOR	*/
		/************* */

		Array():_size(0) { // Default Constructor
			std::cout << BLUE << "CONSTRUCTOR" << RESET << std::endl;
			_array = new T[0];
		}

		Array(unsigned int n):_size(n) {
			std::cout << BLUE << "CONSTRUCTOR SIZE" << RESET << std::endl;
			_array = new T[n];
			for (unsigned int i = 0; i < n; i++) {
				_array[i] = 0;
			}
		}

		Array(const Array& copy){ // Copy constructor
			std::cout << BLUE << "COPY CONST" << RESET << std::endl;
			_size = copy.getSize();
			_array = new T[_size];
			for (unsigned int i = 0; i < _size; i++) {
				_array[i] = this->getData(i);
			}
		}

		Array &operator = (const Array& src) { // Assign
			std::cout << BLUE << "ASSIGN CONST" << RESET << std::endl;
			if (this != &src) {
				if (_array != NULL)
					delete [] _array;
				_size = src.getSize();
				_array = new T[_size];
				for (unsigned int i = 0; i < _size; i++) {
					_array[i] = src.getData(i);
				}
			}
			return *this;
		}
		~Array() { // Default Destructor
			std::cout << BLUE << "DESTRUCTOR" << RESET << std::endl;
			delete[] _array;
		};

		/*	-------------------------------------------------------------------	*/

		  /********* */
		 /*	GETTER	*/
		/********* */

		unsigned int	getSize() const {
			return _size;
		}

		T	getData(unsigned int pos) const {
			if (this->getSize() <= pos)
				throw std::out_of_range("Out of range");
			return (_array[pos]);
		}

		unsigned int	size() const {
			return _size;
		}

		T& operator[](unsigned int index) {

			if (this->getSize() <= index)
				throw std::out_of_range("Out of range");
		    return _array[index];
		}

		  /********* */
		 /*	SETTER	*/
		/********* */

		void	setDataIndex(T toSet, unsigned int index) {
			try {
				if (this->getSize() <= index)
					throw std::out_of_range("Out of range, cannot set DataIndex");
			}
			catch (std::exception &e) {
				std::cout << RED << e.what() << RESET << std::endl;
			}
			_array[index] = toSet;
		}

		void	setDataAll(T toSet) {
			
			for (unsigned int i = 0; i < _size; i++) {
				_array[i] = toSet;
			}
		}
};
