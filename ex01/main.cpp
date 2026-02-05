#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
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

    separator("Construction / destruction order");
    {
        ScavTrap scoped("Scoped");
        scoped.attack("target");
    }

    return 0;
}