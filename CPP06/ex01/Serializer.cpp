#include "Serializer.hpp"


/******************************************* */
/*    ORTHODOX CANNONICAL Serializer    */
/******************************************* */

Serializer::Serializer() {
	std::cout << "Serializer " << GREEN << "-DEFAULT CONSTRUCTOR-" << RESET << " Called" << std::endl;
}

Serializer::Serializer(const Serializer& copy) {
    std::cout << "Serializer " << GREEN << "-COPY CONSTRUCTOR-" << RESET << " Called" << std::endl;
	(void)copy;
}

Serializer& Serializer::operator=(const Serializer& src) {
	std::cout << "Serializer " << GREEN << "-OPERATOR =-" << RESET << " Called" << std::endl;
	if (this != &src) {

	}
	return *this;
}

Serializer::~Serializer() {
    std::cout << "Serializer " << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
}

/********** */
/*	OTHER	*/
/********** */

uintptr_t Serializer::serialize(Data* ptr) {
	return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw) {
	return reinterpret_cast<Data *>(raw);
}
