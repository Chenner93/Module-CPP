#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main() {

	ScavTrap	clap("Clap");
	ScavTrap	blops = clap;

	blops.attack("PATATE");
	clap.attack("patate");
	return (0);
}