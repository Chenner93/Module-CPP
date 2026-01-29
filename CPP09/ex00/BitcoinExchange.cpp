#include "BitcoinExchange.hpp"

  /***************** */
 /*	FORM CANONIQUE	*/
/***************** */

BitEx::BitEx() : _dataName("data.csv"), _infileName("_NoName") {
	std::cout << RED << "Error : NEVER EVER THINK OF CALLING ME, BITCH !" << RESET << std::endl;
}

BitEx::BitEx(char *av) : _dataName("data.csv"), _infileName(av){
	if (av == 0 || av[0] == 0) {
		throw std::runtime_error("Error: No infileName given");
	}
	std::cout << GREEN << "String Constructor Called" << RESET << std::endl;
	this->openFiles();
	this->saveData();
	this->execute();

}

BitEx::~BitEx() {
	std::cout << GREEN << "Destructor Called" << RESET << std::endl;
}

BitEx::BitEx(const BitEx& copy) {
	std::cout << GREEN << "Copy Constructor Called" << RESET << std::endl;
	(void)copy;
}

BitEx& BitEx::operator = (const BitEx& src) {
	std::cout << GREEN << "Operator = Called" << RESET << std::endl;
	(void)src;
	return *this;
}

  /********* */
 /*	UTILS	*/
/********* */

void	BitEx::execute() {
	std::string	line;
	while (std::getline(_infile, line)) {
	
		std::string	date = line.substr(0, 10);
		if (this->isValidDateFormat(line, date) == false)
			continue;
		if (this->isValidSeparator(line) == false)
			continue;
		float	qte;
		if (this->isValidQte(line, qte) == false)
			continue;
		this->findClosestDateBeforeOrEqual(date, qte);
	}
}

void	BitEx::findClosestDateBeforeOrEqual(std::string date, float qte) {

	std::map<std::string, float>::iterator it = _storage.find(date);
	std::string	copy = date;
	while (it == _storage.end()) {
		this->decrementeDate(copy);
		it = _storage.find(copy);
	}
	std::cout << date << " => " << qte << " = " << (_storage[copy] * qte) << std::endl;
}

void	BitEx::decrementeDate(std::string &date) {
	static int daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int year, month, day;
	char dash1, dash2;

	std::istringstream iss(date);
	iss >> year >> dash1 >> month >> dash2 >> day;

	if (day > 1)
		day--;
	else {
		month--;
		if (month == 0) {
			month = 12;
			year--;
		}
		bool	isLeap = (year % 4 == 0) && (year % 100 != 0 || year % 400 == 0);
		day = daysInMonth[month - 1];
		if (month == 2 && isLeap)
			day = 29;
	}
	std::ostringstream oss;
	oss << std::setw(4) << std::setfill('0') << year << "-"
		<< std::setw(2) << std::setfill('0') << month << "-"
		<< std::setw(2) << std::setfill('0') << day;

    date = oss.str();
}

bool	BitEx::isValidQte(std::string date, float &qte) {

	size_t	i = 13;
	if (std::isdigit(date[i]) == false && date[i++] != '-') {
			std::cout << "Error : suntaxe value -> " << date << std::endl;
			return false;
	}
	while (std::isdigit(date[i]))
			i++;
	if(date[i] == '.') {
		i++;
		if (std::isdigit(date[i]) == false) {
			std::cout << "Error : syntaxe value -> " << date << std::endl;
			return false;
		}
		while (std::isdigit(date[i]))
			i++;
	}
	if (date[i] && date[i] != '\n') {
		std::cout << "Error : syntaxe value -> " << date << std::endl;
		return false;
	}

	std::stringstream ssQte;
	ssQte << &date[13];
	ssQte >> qte;
	if (ssQte.fail() || qte > 1000) {
		std::cout << "Error : number too large -> " << date << std::endl;
		return false;
	}
	if (qte < 0) {
		std::cout << "Error : negative number -> " << date << std::endl;
		return false;
	}
	return true;
}

bool	BitEx::isValidDateFormat(std::string line, std::string date) {

	//check value date
	if (date.size() != 10) {
		if (date.size() == 0) {
			std::cout << "Error: no input" << std::endl;
			return false;
		}
		std::cout << "Error : bad input -> " << line << std::endl;
		return false;
	}
	if (date[4] != '-' || date[7] != '-') {
		std::cout << "Error : invalid date format -> " << line << std::endl;
		return false;
	}
	for (int i = 0; i < 10; i++) {
		if (i == 4 || i == 7)
			continue;
		if (std::isdigit(date[i]) == false) {
			std::cout << "Error : invalid date format -> " << line << std::endl;
			return false;
		}
	}
	int year  = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day   = std::atoi(date.substr(8, 2).c_str());

	if (month > 12 || month < 1) {
		std::cout << "Error : invalid month value -> " << line << std::endl;
		return false;
	}

	//leap year
	static int daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	bool	isLeap = (year % 4 == 0) && (year % 100 != 0 || year % 400 == 0);
	int		maxDay = daysInMonth[month - 1];
	if (month == 2 && isLeap) maxDay = 29;
	if (maxDay < day) {
		if (month == 2 && day == 29)
			std::cout << "Error : non-leap year -> " << line << std::endl;
		else
			std::cout << "Error : invalid day value -> " << line << std::endl;
		return false;
	}
	//check range date
	if ((year == 2009 && month == 1 && day == 1) || year < 2009) {
		std::cout << "Error : no data available at this date " << line << std::endl;
		return false;
	}
	if ((year == 2022 && month >= 4) || year > 2022) {
		std::cout << "Error : date too far ahead " << line << std::endl;
		return false;
	}
	return true;
}

bool	BitEx::isValidSeparator(std::string line) {
	if (line.find('|') == std::string::npos) {
		std::cout << "Error: no separator found " << line << std::endl;
		return false;
	}
	if (line[10] != ' ' || line[12] != ' ') {
		std::cout << "Error: syntaxe near tokken | -> " << line << std::endl;
		return false;
	}
	return true;
}

void	BitEx::openFiles() {
	_data.open(_dataName, std::fstream::in);
	if (_data.is_open() == false) {
		throw std::runtime_error("No data file given");
	}
	_infile.open(_infileName, std::fstream::in);
	if (_infile.is_open() == false) {
		std::string	str = "Error: No " + static_cast<std::string>(_infileName) + " file to open";
		throw std::runtime_error(str);
	}
}

void	BitEx::saveData() {
	std::string	buffer;
	std::string	key;
	float		btcValue;
	std::getline(_data, buffer);
	while (std::getline(_data, buffer))
	{
		key = buffer.substr(0, 10);
		std::stringstream	ssBtcValue;
		ssBtcValue << &buffer[11];
		ssBtcValue >> btcValue;
		_storage[key] = btcValue;
	}
	_data.close();
	// std::map<std::string, float>::iterator it;
	// for (it = _storage.begin(); it != _storage.end(); ++it) {
	// 	std::cout << it->first << " => " << it->second << std::endl;
	// }
}

  /********* */
 /*	GETTER	*/
/********* */

std::string	BitEx::getInfileName() {
	return _infileName;
}