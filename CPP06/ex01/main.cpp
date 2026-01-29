#include "Serializer.hpp"
#include "Data.hpp"

int main(void) {

	Data* data = new Data;

	data->str = "POTATOOOOOES";
	data->potatoes = 42;

	std::cout << data->potatoes << " " << data->str << std::endl;
	uintptr_t raw = Serializer::serialize(data);
	std::cout << data->potatoes << " " << data->str << std::endl;
	data = Serializer::deserialize(raw);
	std::cout << data->potatoes << " " << data->str << std::endl;

	delete data;
	return 0;
}