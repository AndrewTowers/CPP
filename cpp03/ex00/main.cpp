#include "ClapTrap.hpp"

int main() {
    ClapTrap a("Alice");
    ClapTrap b("Jill");

    a.attack("Jill");
    b.takeDamage(3);
    b.beRepaired(2);
    b.takeDamage(100);   // debe quedar en 0, no desbordar
    b.takeDamage(1);     // ya muerto
    b.attack("Alice");   // no puede atacar
    b.beRepaired(5);     // no puede repararse

    for (int i = 0; i < 11; i++)   // agotar energía
        a.attack("Jill");

    ClapTrap c(a);       // copia
    ClapTrap d;
    d = a;               // asignación
    return 0;
}
