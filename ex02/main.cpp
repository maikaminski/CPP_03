#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

static void separator(const std::string &title)
{
    std::cout << "\n=== " << title << " ===" << std::endl;
}

int main()
{
    separator("ClapTrap basic");
    ClapTrap clap("Clappy");
    clap.attack("training dummy");
    clap.takeDamage(4);
    clap.beRepaired(3);

    separator("ScavTrap basic");
    ScavTrap scav("Scavy");
    scav.attack("intruder");
    scav.guardGate();
    scav.takeDamage(30);
    scav.beRepaired(10);

    separator("FragTrap basic");
    FragTrap frag("Fraggy");
    frag.attack("boss");
    frag.highFivesGuys();
    frag.takeDamage(40);
    frag.beRepaired(20);

    separator("Construction / destruction order");
    {
        FragTrap scoped("ScopedFrag");
        scoped.attack("target");
    }

    return 0;
}