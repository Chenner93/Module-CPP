#pragma once

#include "Data.hpp"

#include <string>
#include <iostream>

#include <stdint.h>

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

class	Serializer {

	private:
		/*	Serializer CANONIQUE	*/
		Serializer();  // Default Constructor
		Serializer(const Serializer& copy); // Copy Constructor
		Serializer &operator = (const Serializer& src); // Operator =
		~Serializer(); // Default Destructor
	
	public:
		static uintptr_t serialize(Data* ptr);
		static Data* deserialize(uintptr_t raw);
};