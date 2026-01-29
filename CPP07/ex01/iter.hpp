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

// template<typename T>
// void iter(T *ptr, size_t length, void (*func)(T&)) {
// 	if (ptr == NULL || func == NULL)
// 		return ;
// 	for (size_t i = 0; i < length; i++) {
// 		func(ptr[i]);
// 	}
// }

template<typename T, typename F, typename P>
void iter(T *ar, size_t len, F fnct(P))
{
    size_t i = 0;
    while (i < len)
    {
        fnct(ar[i]);
        i++;
    }
}

template<typename C>
void isConst(C &var) {
	(void)var;
}

template<typename C>
void isConst(C const &var) {
	(void)var;
	std::cout << "I'M A CONSTANT BITCH" << std::endl << std::endl;
}