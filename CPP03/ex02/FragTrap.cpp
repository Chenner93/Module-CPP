#include "FragTrap.hpp"

/****************************** */
/*	ORTHODOX CANNONICAL FORM	*/
/****************************** */

FragTrap::FragTrap() : ClapTrap() {
	std::cout << MAGENTA << "FragTrap -DEFAULT CONSTRUCTOR- " << RESET << "Called" << std::endl;
	_Hit_points = 100;
	_Energy_points = 50;
	_Attack_damage = 20;
};

FragTrap::FragTrap(const FragTrap& copy) : ClapTrap() {
	std::cout << MAGENTA << "-COPY FragTrap- " << RESET << "construtor called" << std::endl;
		_Attack_damage = copy.get_Attack_damage();
		_Energy_points = copy.get_Energy_points();
		_Hit_points = copy.get_Hit_points();
		this->name = copy.get_name();
};

FragTrap& FragTrap::operator=(const FragTrap& src) {
	std::cout << "Copy assigment FragTrap" << MAGENTA << "-OPERATOR-" << RESET << std::endl;
	if (this != &src) {
		_Hit_points = src.get_Hit_points();
		_Energy_points = src.get_Energy_points();
		_Attack_damage = src.get_Attack_damage();
		name = src.get_name();
	}
	return *this;
};

//In C++, destructors are not allowed to have member initializer lists.
FragTrap::~FragTrap() {
	std::cout << MAGENTA << "FragTrap -DEFAULT DESTRUCTOR- " << RESET << "Called" << std::endl;
};

/************************** */
/*	APPEND Const/Destr/Copy	*/
/************************** */

FragTrap::FragTrap(std::string name) : ClapTrap(){
	std::cout << MAGENTA << "FragTrap -NAME CONSTRUCTOR- " << RESET << "Called" << std::endl;
	this->name = name;
	_Hit_points = 100;
	_Energy_points = 100;
	_Attack_damage = 30;
};

/****************** */
/*	PUBLIC FUNTION	*/
/****************** */

void 	FragTrap::highFivesGuys(void) {
	std::cout << BLUE << "T'inquiète frère, je t'ai dit ca fonctionne -POSITIVE HIGH FIVE-" << RESET << std::endl;
};

/****************** */
/*	UTILS FUNTION	*/
/****************** */

std::string		FragTrap::get_class_name() const {
	return "FragTrap";
};