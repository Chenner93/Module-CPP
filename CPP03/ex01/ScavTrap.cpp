#include "ScavTrap.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

ScavTrap::ScavTrap() : ClapTrap() {
	std::cout << CYAN << "ScavTrap -DEFAULT CONSTRUCTOR- " << RESET << "Called" << std::endl;
	_Hit_points = 100;
	_Energy_points = 50;
	_Attack_damage = 20;
};

ScavTrap::ScavTrap(const ScavTrap& copy) : ClapTrap() {
	std::cout << CYAN << "-COPY ScavTrap- " << RESET << "construtor called" << std::endl;
		_Attack_damage = copy.get_Attack_damage();
		_Energy_points = copy.get_Energy_points();
		_Hit_points = copy.get_Hit_points();
		this->name = copy.get_name();
};

ScavTrap& ScavTrap::operator=(const ScavTrap& src) {
	std::cout << "Copy assigment ScavTrap" << CYAN << "-OPERATOR-" << RESET << std::endl;
	if (this != &src) {
		_Hit_points = src.get_Hit_points();
		_Energy_points = src.get_Energy_points();
		_Attack_damage = src.get_Attack_damage();
		name = src.get_name();
	}
	return *this;
};

//In C++, destructors are not allowed to have member initializer lists.
ScavTrap::~ScavTrap() {
	std::cout << CYAN << "ScavTrap -DEFAULT DESTRUCTOR- " << RESET << "Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

ScavTrap::ScavTrap(std::string name) : ClapTrap(){
	std::cout << CYAN << "ScavTrap -NAME CONSTRUCTOR- " << RESET << "Called" << std::endl;
	this->name = name;
	_Hit_points = 100;
	_Energy_points = 50;
	_Attack_damage = 20;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void	ScavTrap::guardGate() {
	std::cout << MAGENTA << "T'inquiète frère, ça fonctionne -GATE KEEPER MODE-" << RESET << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

std::string		ScavTrap::get_class_name() const {
	return "ScavTrap";
};