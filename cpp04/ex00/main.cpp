#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


int main() {
    const Animal *meta = new Animal();
    const Animal *j = new Dog();
    const Animal *i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();   // Meow!
    j->makeSound();   // Woof!
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    const WrongAnimal *wrong = new WrongCat();
    wrong->makeSound();   // sale el sonido de WrongAnimal (sin virtual)
    delete wrong;
    return 0;
}