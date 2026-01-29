#include "Span.hpp"

  /***************** */
 /*	FORM CANNONIQUE */
/***************** */

Span::Span() {
	std::cout << GREEN << "Default Constructor Called" << RESET << std::endl;
	_N = new int[0];
	_size = 0;
	_index = 0;
}

Span::Span(unsigned int N) {
	std::cout << GREEN << "_N Constructor Called" << RESET << std::endl;
	_N = new int[N];
	_size = N;
	_index = 0;
}

Span::~Span() {
	std::cout << GREEN << "Destructor Called" << RESET << std::endl;
	delete[] _N;
}

Span::Span(const Span& copy) {
	std::cout << GREEN << "Copy Constructor Called" << RESET << std::endl;
	unsigned int	size = copy.getSize();
	unsigned int	index = copy.getIndex();

	_size = size;
	_index = index;
	_N = new int[size];
	for (unsigned int i = 0; i < index; i++) {
		_N[i] = copy[i];
	}
}

Span& Span::operator = (const Span& src) {
	std::cout << GREEN << "Operator = Called" << RESET << std::endl;
	if (this != &src)
	{
		if (_N != NULL)
			delete[] _N;

		unsigned int	size = src.getSize();
		_N = new int[size];
		for (unsigned int i = 0; i < size; i++) {
			_N[i] = src[i];
		}
	}
	return *this;
}

  /******** */
 /*	GETTER */
/******** */

unsigned int	Span::getSize() const {
	return _size;
}

unsigned int	Span::getIndex() const {
	return _index;
}

int&	Span::operator [] (unsigned int index) const {
	if (index >= this->getSize())
		throw std::out_of_range("Out of range");
	else if (index >= this->getIndex()) {
		throw std::out_of_range("Unused index");
	}
	return _N[index];
}

  /******** */
 /*	SETTER */
/******** */

void	Span::setValue(int value, unsigned int index) {
	_N[index] = value;
}

  /*********/
 /*	ASKED */
/******* */

void	Span::addNumber(int add) {
	if (this->getSize() <= this->getIndex()) {
		throw std::out_of_range("Not enough space");
	}
	this->setValue(add, this->getIndex());
	_index++;
}

unsigned int	Span::shortestSpan() {
	if (this->getIndex() <= 1)
		throw std::out_of_range("Not enough value to use");

	long	diff = UINT_MAX;

	std::vector<int> vec;
	vec.reserve(_index);
	for (unsigned int i = 0; i < _index; i++) {
		vec.push_back((*this)[i]);
	}
	std::sort(vec.begin(), vec.end());
	for (unsigned int i = 0; i < _index - 1; i++) {
		if (vec[i + 1] - vec[i] < diff)
			diff = vec[i + 1] - vec[i];
	}
	return diff;
}

unsigned int	Span::longestSpan() {
	int	thinner = INT_MAX;
	int bigger = INT_MIN;

	if (this->getIndex() <= 1)
		throw std::out_of_range("Not enough value to use");

	for (unsigned int i = 0; i < this->getIndex(); i++) {
		if (thinner > (*this)[i])
			thinner = (*this)[i];
		if (bigger < (*this)[i])
			bigger = (*this)[i];
	}
	return bigger - thinner;
}