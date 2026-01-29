#include "ClapTrap.hpp"

int	main() {

	ClapTrap	blops("Blops");

for (int i = 0; i < 11 ; i++) {
	blops.attack("Blast");
}
	blops.takeDamage(10);
	blops.beRepaired(2);

	return (0);
}