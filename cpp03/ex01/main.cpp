#include "ScavTrap.hpp"

int main() {
    ClapTrap c("Clap");
    ScavTrap s("Scav");

    c.attack("Target");
    s.attack("Target");   // mensaje de ScavTrap, 20 de daño
    s.takeDamage(30);
    s.beRepaired(10);
    s.guardGate();

    ScavTrap copy(s);
    ScavTrap other;
    other = s;
    return 0;
}
