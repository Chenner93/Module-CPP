#pragma once

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

#include <map>
#include <algorithm>
#include <iostream>
#include <fstream>
#include <exception>
#include <sstream>
#include <iomanip>

class BitEx {

	private:
	/*	VARIABLE	*/
		std::map<std::string, float>	_storage;
		const char*						_dataName;
		const char*						_infileName;
		std::ifstream					_infile;
		std::ifstream					_data;
	/*	FUNCTION	*/
		BitEx();
		BitEx(const BitEx& copy);
		BitEx &operator = (const BitEx &src);
		void	openFiles();
		void	saveData();
		void	execute();
		bool	isValidDateFormat(std::string line, std::string date);
		bool	isValidSeparator(std::string line);
		bool	isValidQte(std::string line, float &qte);
		void	findClosestDateBeforeOrEqual(std::string date, float qte);
		void	decrementeDate(std::string &date);

		public:
		BitEx(char *av);
		~BitEx();

	// GETTER
		std::string	getInfileName();
};