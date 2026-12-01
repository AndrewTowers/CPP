#include "DiamondTrap.hpp"

int main() {
    DiamondTrap d("Diamond");

    d.whoAmI();
    d.attack("Target");     // mensaje de ScavTrap
    d.takeDamage(20);
    d.beRepaired(10);
    d.guardGate();          // de ScavTrap
    d.highFive();      // de FragTrap

    DiamondTrap copy(d);
    DiamondTrap other;
    other = d;
    copy.whoAmI();
    return 0;
}