#include "PmergeMe.hpp"

  /************* */
 /*	CONS & DES	*/
/************* */

PmergeMe::PmergeMe(){};
PmergeMe::PmergeMe(const PmergeMe& copy) {(void)copy;};
PmergeMe& PmergeMe::operator = (const PmergeMe& src){(void)src; return *this;};
PmergeMe::~PmergeMe(){};

PmergeMe::PmergeMe(int ac, char **av) {

	while(*av)
	{
		std::istringstream	iss(*av);
		int					value;
		
		iss >> value;
		if (iss.fail()) {
			std::cout << RED"Error: invalid argument"RESET << std::endl;
			return ;
		}
		if (value < 0) {
			std::cout << RED"Error: negative number denied"RESET << std::endl;
			return ;
		}
		if (std::find(_dtab.begin(), _dtab.end(), value) != _dtab.end()) {
			std::cout << RED"Duplicate found"RESET << std::endl;
			return ;
		}
		_vtab.push_back(value);
		_dtab.push_back(value);
		av++;
	}
	_size = _dtab.size();

	//gettime
	t_val	startDeque, startVector, endDeque, endVector;
	printDeque(true);
	
	gettimeofday(&startDeque, NULL);
	sortFordJohnsonDeque(1);
	gettimeofday(&endDeque, NULL);
	long secondsDq = endDeque.tv_sec - startDeque.tv_sec;
	long usecondsDq = endDeque.tv_usec - startDeque.tv_usec;
	long total_microsecondsDq = secondsDq * 1000000 + usecondsDq;

	double total_millisecondsDq = total_microsecondsDq / 1000.0;

	//gettime
	gettimeofday(&startVector, NULL);
	sortFordJohnsonVector(1);
	gettimeofday(&endVector, NULL);
	printVector(false);
	long secondsVt = endVector.tv_sec - startVector.tv_sec;
	long usecondsVt = endVector.tv_usec - startVector.tv_usec;
	long total_microsecondsVt = secondsVt * 1000000 + usecondsVt;

	double total_millisecondsVt = total_microsecondsVt / 1000.0;

	//printtime
	std::cout << "Deque::time to process " << ac << " element(s) " << total_millisecondsDq << " ms" << std::endl;
	std::cout << "Vector::time to process " << ac << " element(s) " << total_millisecondsVt << " ms" << std::endl;

	//Check if sorted
	if (isSortedDeque() == false || isSortedVector() == false)
		std::cout << RED"SHAME ON YOU"RESET << std::endl;
}

  /************* */
 /*	UTILS DEQUE	*/
/************* */

void	PmergeMe::printDeque(bool begin) {

	std::cout << MAGENTA;
	std::deque<int>::iterator	it;
	if (begin)
		std::cout << "Before: ";
	else
		std::cout << "After: ";
	for (it = _dtab.begin(); it != _dtab.end(); ++it) {
		std::cout << *it << " ";
	}
	std::cout << RESET << std::endl;
}

void	PmergeMe::printGroupDeque(unsigned long bit, bool before) {

	if (before)
		std::cout << "Before : ";
	else
		std::cout << "After : ";

	unsigned long nbGroup = _size / bit;
	if (_size % bit)
		nbGroup++;
	for (unsigned long g = 0; g < nbGroup; g++) {
		if (g)
			std::cout << ", ";
		std::cout << "{";
		for (unsigned long i = 0; i < bit; i++) {
			if (i + (g * bit) >= _size)
				break ;
			if (i && i != bit && i != bit / 2)
				std::cout << ", ";
			else if (i && i != bit && i == bit / 2)
				std::cout << " -|- ";
			std::cout << _dtab[i + (g * bit)];
		}
		std::cout << "}";
	}
	std::cout << std::endl;
}

void	PmergeMe::printtoDico(std::deque<int> toDico) {

	std::cout << YELLOW;
	std::deque<int>::iterator	it;
	for (it = toDico.begin(); it != toDico.end(); ++it) {
		std::cout << *it << " ";
	}
	std::cout << RESET << std::endl;
}

bool	PmergeMe::isSortedDeque() {

	std::deque<int>::iterator	it;
	for (it = _dtab.begin() + 1; it != _dtab.end(); it++) {
		if (*(it - 1) > *it)
			return false;
	}
	return true;
}

bool	PmergeMe::isSortedbyBitDeque(std::deque<int> dq, unsigned long bit) {

	std::deque<int>::iterator	it = dq.begin();

	for (unsigned long i = bit - 1; i + bit < dq.size(); i += bit) {
		if (*(it + i) > *(it + i + bit)) {
			std::cout << RED"FUCK IT, NOT SORTED"RESET << ", value -> " << *(it + i + bit) << std::endl;
			return false;
		}
	}
	std::cout << GREEN"ITS SORTED"RESET << std::endl;
	return true;
}


  /********************* */
 /*	FORD-JOHNSON DEQUE	*/
/********************* */

void	PmergeMe::sortFordJohnsonDeque(unsigned long bit) {

	if (_size < bit)
		return ;
	
	unsigned long	i = 0;
	if (bit != 1) {

		while (i * bit < _size)
		{
			unsigned long first = (i * bit) + (bit - 1) / 2;
			unsigned long last = ((i + 1) * bit) - 1;
			if (last >= _size)
				break ;
			if (_dtab[first] > _dtab[last]) {
				for (unsigned long y = 0; y < bit / 2; y++){
					std::swap(_dtab[first - y], _dtab[last - y]);
				}
			}
			i++;
		}
	}
	sortFordJohnsonDeque(bit << 1);
	// step 2 -> faire sauter les groupes dans un nouveau container
	std::deque<int>		toDico;
	std::deque<int>		dtabNew;
	popGroupDeque(dtabNew, toDico, bit);
	if (dtabNew.size())
		_dtab = dtabNew;
	//step 3 -> reinstaller les groupes de maniere dicotomique
	DicoSearchDeque(toDico, bit);
	return ;
}

void	PmergeMe::popGroupDeque(std::deque<int>& dtabNew, std::deque<int>& toDico, unsigned long bit) {

	unsigned long	groupFull = _dtab.size() / bit;

	if (groupFull < 3)
		return ;
	// unsigned long	grToPop = (groupFull - 2) / 2;
	for (unsigned long y = 0; y < bit * 2; y++) {
		dtabNew.push_back(_dtab[0]);
		_dtab.pop_front();
	}
	while (_dtab.size() / bit) {
		for (unsigned long i = 0; i < bit; i++) {
			toDico.push_back(_dtab[0]);
			_dtab.pop_front();
		}
		if (_dtab.size() / bit == 0)
			break ;
		for (unsigned long i = 0; i < bit; i++) {
			dtabNew.push_back(_dtab[0]);
			_dtab.pop_front();
		}
	}
	while (_dtab.size()) {
		dtabNew.push_back(_dtab[0]);
		_dtab.pop_front();
	}
}

std::deque<int>::iterator	PmergeMe::findIteratorDeque(std::deque<int>& toDico, unsigned long bit, unsigned long nbGroup, unsigned long indexToSearch) {

	int							toInsert = toDico[indexToSearch];
	unsigned long				left = 0;
	unsigned long				right = nbGroup;
	unsigned long				mid = (right + left) / 2;
	std::deque<int>::iterator	it = _dtab.begin();

	while (left <= right) {

		if (mid == 0) {
			if (toInsert > _dtab[bit - 1]) {
				return it + bit;
			}
			return it;
		}
		else if (mid == nbGroup) {
			if (toInsert < _dtab[mid * bit - 1]) {
				std::cout << RED"Error: insertion with mid equal nbGroup"RESET << std::endl;
			}
			return it + (mid * bit);
		}
		if (toInsert > *(it + (mid * bit) - 1) && toInsert < *(it + ((mid + 1) * bit) - 1))
			return it + (mid * bit);
		if (toInsert < *(it + (mid * bit) - 1))
			right = mid - 1;
		else if (toInsert > *(it + ((mid + 1) * bit) - 1))
			left = mid + 1;
		else
			std::cout << RED"Error: en amont"RESET << std::endl;
		mid = (right + left) / 2;
	}
	std::cout << RED"?Error?: Out of loop"RESET << std::endl;
	return it + (mid * bit);
}

int		PmergeMe::GangnamStyle(int index) {
	static int	GangnamStyleNumber[] = {0, 1, 3, 5, 11, 21, 43, 85, 171, 341, 683, 1365, 2731};

	if(index > 12)
		return 2147483647;
	return GangnamStyleNumber[index];
}

// int		PmergeMe::GangnamStyle(int index) {

// 	if (index == 0) return 0;
// 	if (index == 1) return 1;
// 	return GangnamStyle(index - 1) + 2 * GangnamStyle(index - 2);
// }

void	PmergeMe::DicoSearchDeque(std::deque<int>& toDico, unsigned long bit) {

	unsigned long 	nbGroup = _dtab.size() / bit;

	std::deque<int>::iterator	it;

	while (toDico.size()) {

		int	index = 1;
		int	toPend = GangnamStyle(index) - GangnamStyle(index - 1);

		if (static_cast<unsigned long>(toPend) >= toDico.size() / bit)
			toPend = (toDico.size() / bit) - 1;
		while (toPend >= 0) {
			unsigned long	indexDico = (static_cast<unsigned long>(toPend) * bit) + bit - 1;//value to check

			it = findIteratorDeque(toDico, bit, nbGroup, indexDico);
			
			for (unsigned long i = 0; i < bit; i++) {
				it = _dtab.insert(it, toDico[i + (indexDico - bit + 1)]);
				if (it != (_dtab.end()))
					++it;
			}
			std::deque<int>::iterator itDico = toDico.begin() + (indexDico - bit + 1);
			itDico = toDico.erase(itDico, itDico + bit);
			toPend--;
			nbGroup++;
		}
		index++;
	}

}

  /********************* */
 /*	FORD-JOHNSON VECTOR	*/
/********************* */

void	PmergeMe::sortFordJohnsonVector(unsigned long bit) {
	
	if (_size < bit)
		return ;
	
	unsigned long	i = 0;
	if (bit != 1) {

		while (i * bit < _size)
		{
			unsigned long first = (i * bit) + (bit - 1) / 2;
			unsigned long last = ((i + 1) * bit) - 1;
			if (last >= _size)
				break ;
			if (_vtab[first] > _vtab[last]) {
				for (unsigned long y = 0; y < bit / 2; y++){
					std::swap(_vtab[first - y], _vtab[last - y]);
				}
			}
			i++;
		}
	}
	sortFordJohnsonVector(bit << 1);
	// step 2 -> faire sauter les groupes dans un nouveau container
	std::vector<int>		toDico;
	std::vector<int>		vtabNew;
	popGroupVector(vtabNew, toDico, bit);
	if (vtabNew.size())
		_vtab = vtabNew;
	//step 3 -> reinstaller les groupes de maniere dicotomique
	DicoSearchVector(toDico, bit);

	return ;
}

void	PmergeMe::popGroupVector(std::vector<int>& vtabNew, std::vector<int>& toDico, unsigned long bit) {
 
	unsigned long	groupFull = _vtab.size() / bit;
	
	if (groupFull < 3)
		return ;

	// unsigned long				grToPop = (groupFull - 2) / 2;
	std::vector<int>::iterator	it = _vtab.begin();

	for (unsigned long y = 0; y < bit * 2; y++) {
		vtabNew.push_back(*it);
		it = _vtab.erase(it);
	}
	while (_vtab.size() / bit) {
		for (unsigned long i = 0; i < bit; i++) {
			toDico.push_back(*it);
			it = _vtab.erase(it);
		}
		if (_vtab.size() / bit == 0)
			break ;
		for (unsigned long i = 0; i < bit; i++) {
			vtabNew.push_back(*it);
			it = _vtab.erase(it);

		}
	}
	while (_vtab.size()) {
		vtabNew.push_back(*it);
		it = _vtab.erase(it);
	}
}

std::vector<int>::iterator	PmergeMe::findIteratorVector(std::vector<int>& toDico, unsigned long bit, unsigned long nbGroup, unsigned long indexToSearch) {

	int							toInsert = toDico[indexToSearch];
	unsigned long				left = 0;
	unsigned long				right = nbGroup;
	unsigned long				mid = (right + left) / 2;
	std::vector<int>::iterator	it = _vtab.begin();

	while (left <= right) {

		if (mid == 0) {
			if (toInsert > _vtab[bit - 1]) {
				return it + bit;
			}
			return it;
		}
		else if (mid == nbGroup) {
			if (toInsert < _vtab[mid * bit - 1]) {
				std::cout << RED"Error: insertion with mid equal nbGroup"RESET << std::endl;
			}
			return it + (mid * bit);
		}
		if (toInsert > *(it + (mid * bit) - 1) && toInsert < *(it + ((mid + 1) * bit) - 1))
			return it + (mid * bit);
		if (toInsert < *(it + (mid * bit) - 1))
			right = mid - 1;
		else if (toInsert > *(it + ((mid + 1) * bit) - 1))
			left = mid + 1;
		else
			std::cout << RED"Error: en amont"RESET << std::endl;
		mid = (right + left) / 2;
	}
	std::cout << RED"?Error?: Out of loop"RESET << std::endl;
	return it + (mid * bit);
}

void	PmergeMe::DicoSearchVector(std::vector<int>& toDico, unsigned long bit) {

	unsigned long 	nbGroup = _vtab.size() / bit;

	std::vector<int>::iterator	it;

	while (toDico.size()) {

		int	index = 1;
		int	toPend = GangnamStyle(index) - GangnamStyle(index - 1);

		if (static_cast<unsigned long>(toPend) >= toDico.size() / bit)
			toPend = (toDico.size() / bit) - 1;
		while (toPend >= 0) {
			unsigned long	indexDico = (static_cast<unsigned long>(toPend) * bit) + bit - 1;//value to check

			it = findIteratorVector(toDico, bit, nbGroup, indexDico);

			_vtab.insert(it, toDico.begin() + (indexDico - bit + 1), toDico.begin() + (indexDico - bit + 1) + bit);

			std::vector<int>::iterator itDico = toDico.begin() + (indexDico - bit + 1);
			itDico = toDico.erase(itDico, itDico + bit);
			toPend--;
			nbGroup++;
		}
		index++;
	}

}

  /***************** */
 /*	UTILS VECTOR	*/
/***************** */

bool	PmergeMe::isSortedVector() {

	std::vector<int>::iterator	it;
	for (it = _vtab.begin() + 1; it != _vtab.end(); it++) {
		if (*(it - 1) > *it)
			return false;
	}
	return true;
}

void	PmergeMe::printVector(bool begin) {

	std::cout << MAGENTA;
	std::vector<int>::iterator	it;
	if (begin)
		std::cout << "Before: ";
	else
		std::cout << "After: ";
	for (it = _vtab.begin(); it != _vtab.end(); ++it) {
		std::cout << *it << " ";
	}
	std::cout << RESET << std::endl;
}

void	PmergeMe::printVector(std::vector<int> vec) {

	std::vector<int>::iterator	it;
	for (it = vec.begin(); it != vec.end(); ++it) {
		std::cout << *it << " ";
	}
	std::cout << std::endl;
}
