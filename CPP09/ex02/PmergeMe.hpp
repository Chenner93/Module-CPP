#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <ctime>
#include <iomanip>
#include <iostream>
#include <exception>
#include <sys/time.h>
#include <deque>
#include <vector>
#include <sstream>
#include <algorithm>

typedef unsigned long long	t_ull;
typedef struct timeval		t_val;

class	PmergeMe {

	private:
		PmergeMe();
		PmergeMe(const PmergeMe &copy);
		PmergeMe &operator = (const PmergeMe& src);

		std::vector<int>	_vtab;
		std::deque<int>		_dtab;
		unsigned long		_size;

	public:
		PmergeMe(int ac, char **av);
		~PmergeMe();

		/*	DEQUE*/
		void						sortFordJohnsonDeque(unsigned long bit);
		void						popGroupDeque(std::deque<int>& dtabNew, std::deque<int>& toDico, unsigned long bit);
		void						DicoSearchDeque(std::deque<int>& toDico, unsigned long bit);
		std::deque<int>::iterator	findIteratorDeque(std::deque<int>& toDico, unsigned long bit, unsigned long nbGroup, unsigned long indexToSearch);

		bool	isSortedDeque();
		bool	isSortedbyBitDeque(std::deque<int> dq, unsigned long bit);
		
		void	printDeque(bool	begin);
		void	printtoDico(std::deque<int> toDico);
		void	printGroupDeque(unsigned long bit, bool before);

		/*	VECTOR*/
		void						sortFordJohnsonVector(unsigned long bit);
		void						popGroupVector(std::vector<int>& dtabNew, std::vector<int>& toDico, unsigned long bit);
		void						DicoSearchVector(std::vector<int>& toDico, unsigned long bit);
		std::vector<int>::iterator	findIteratorVector(std::vector<int>& toDico, unsigned long bit, unsigned long nbGroup, unsigned long indexToSearch);
		
		bool	isSortedVector();
		void	printVector(bool begin);
		void	printVector(std::vector<int> vec);


		/*	BOTH	*/
		int							GangnamStyle(int index);
};
