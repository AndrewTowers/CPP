#include "FragTrap.hpp"

int main() {
    FragTrap f("Frag");

    f.attack("Target");      // usa el attack de ClapTrap (mensaje "ClapTrap ... attacks")
    f.takeDamage(40);
    f.beRepaired(15);
    f.highFive();

    FragTrap copy(f);
    FragTrap other;
    other = f;
    return 0;
}