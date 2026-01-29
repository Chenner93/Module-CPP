#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main() {

	FragTrap	clap("Clap");
	FragTrap	blops = clap;

	blops.attack("PATATE");
	clap.attack("patate");
	return (0);
}