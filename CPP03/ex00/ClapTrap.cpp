#include "ClapTrap.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

ClapTrap::ClapTrap() {
	std::cout << GREEN << "-DEFAULT CONSTRUTOR-" << RESET << " Called" << std::endl;
};

ClapTrap::ClapTrap(const ClapTrap& copy) {
	std::cout << GREEN << "-COPY-" << RESET << "construtor called" << std::endl;
	_Hit_points = copy.get_Hit_points();
	_Energy_points = copy.get_Energy_points();
	_Attack_damage = copy.get_Attack_damage();
};

ClapTrap& ClapTrap::operator=(const ClapTrap& src) {
	std::cout << "Copy assigment " << GREEN << "-OPERATOR-" << RESET << std::endl;
	if (this != &src) {
		_Hit_points = src.get_Hit_points();
		_Energy_points = src.get_Energy_points();
		_Attack_damage = src.get_Attack_damage();
	}
	return (*this);
};

ClapTrap::~ClapTrap() {
	std::cout << GREEN << "-DEFAULT DESTRUCTOR-" << RESET << " Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

ClapTrap::ClapTrap(std::string name) {
	std::cout << GREEN << "-NAME CONSTRUTOR-" << RESET << " Called" << std::endl;
	this->name = name;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

unsigned int	ClapTrap::get_Hit_points() const {
	return (this->_Hit_points);
};

unsigned int	ClapTrap::get_Energy_points() const {
	return (this->_Energy_points);
};

unsigned int	ClapTrap::get_Attack_damage() const {
	return (this->_Attack_damage);
};

bool	ClapTrap::check_action() const {
	if (_Hit_points == 0) {
		std::cout << "ClapTrap " << this->name << " is already " << RED << "DEAD " << RESET << "!" << std::endl;
		return false;
	}
	else if (_Energy_points == 0) {
		std::cout << "ClapTrap " << this->name << " doesn't have enough Energy_points to move !" << std::endl;
		return false;
	}
	return (true);
}

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	ClapTrap::attack(const std::string& target) {
	if (this->check_action() == false)
		return ;
	this->_Energy_points--;
	std::cout << "ClapTrap " << this->name << " attacks -" << target << "-, causing " << RED << this->_Attack_damage << RESET << " points of damage!" << std::endl;
};

void	ClapTrap::takeDamage(unsigned int amount) {

	if (amount >= this->_Hit_points) {
		this->_Hit_points = 0;
		std::cout << "Claptrap " << this->name << RED << " DIED" << RESET << " !" << std::endl;
	}
	else {
		this->_Hit_points -= amount;
		std::cout << "Claptrap " << this->name << " took " << RED << amount << RESET << " damage" << std::endl;
	}
};

void	ClapTrap::beRepaired(unsigned int amount) {
	if (this->check_action() == false)
		return ;
	else if (_Hit_points == 10)
		std::cout << "Claptrap " << this->name << " is already full life" << std::endl;
	else if (_Hit_points + amount >= 10) {
		_Hit_points = 10;
		std::cout << "Claptrap " << this->name << " got max health" << std::endl;
	}
	else {
		_Hit_points += amount;
		std::cout << "Claptrap " << this->name << " has been healed by " << amount << std::endl;
	}
};

