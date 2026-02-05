#include "ClapTrap.hpp"
#include <iostream>

static void separator(const std::string &title)
{
	std::cout << "\n=== " << title << " ===" << std::endl;
}

int main()
{
	separator("Construction");
	ClapTrap alpha("Alpha");
	ClapTrap beta("Beta");

	separator("Basic actions");
	alpha.attack("a practice dummy");
	beta.takeDamage(3);
	beta.beRepaired(2);

	separator("Energy depletion");
	for (int i = 0; i < 10; ++i)
		alpha.attack("a target");
	alpha.attack("a target");

	separator("Hit points to zero");
	beta.takeDamage(20);
	beta.attack("a target");
	beta.beRepaired(5);

	separator("Copy behavior");
	ClapTrap copy(alpha);
	copy.attack("another target");

	return 0;
}
