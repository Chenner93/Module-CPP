#include <string>
#include <iostream>
#include <exception>

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

void identify(Base* p) {
// It prints the actual type of the object pointed to by p: "A", "B", or "C".

	std::cout << YELLOW << "Ptr Identifier: " << RESET;
	if (dynamic_cast<A*>(p))
		std::cout << "IT'S -A-" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "IT'S -B-" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "IT'S -C-" << std::endl;
}

void identify(Base& p) {
// It prints the actual type of the object referenced by p: "A", "B", or "C". Using a pointer
// inside this function is forbidden.
	std::cout << YELLOW << "Ref Identifier: " << RESET;
	try {
		A	&a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "IT'S -A-" << std::endl;
	}
	catch (std::exception& e) {}
	try {
		B	&b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "IT'S -B-" << std::endl;
	}
	catch (std::exception& e) {}
	try {
		C	&c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "IT'S -C-" << std::endl;
	}
	catch (std::exception& e) {}
}



Base*	generate(void) {

	int		value = std::rand() % 3;
	switch(value) {	
		case 0:
			return new A; break;
		case 1:
			return new B; break;
		case 2:
			return new C; break;
	}
	return new A;
}

int	main(void) {
	std::srand(time(0));

	{
		std::cout << BLUE << "\tRANDOM" << RESET << std::endl;
		Base	*ptr;
		ptr = generate();
		Base	&ref = *ptr;

		identify(ptr);
		identify(ref);

		delete ptr;
	}
	{
		std::cout << BLUE << "\n\tShould always be -> A, B, C" << RESET << std::endl;
		Base	*a = new A;
		Base	*b = new B;
		Base	*c = new C;
		
		identify(a);
		identify(b);
		identify(c);

		delete a, delete b, delete c;
	}
	return 0;
}