#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    const int N = 4;
    Animal* animals[N];

    std::cout << "---- Creating Animals ----" << std::endl;
    // Fill half with Dogs, half with Cats.
    for (int i = 0; i < N / 2; i++)
        animals[i] = new Dog();
    for (int i = N / 2; i < N; i++)
        animals[i] = new Cat();

    std::cout << "\n---- Making sounds ----" << std::endl;
    for (int i = 0; i < N; i++)
        animals[i]->makeSound();

    std::cout << "\n---- Deep copy test ----" << std::endl;
    Dog* originalDog = new Dog();
    originalDog->setIdea(0, "Chase the cat");
    originalDog->setIdea(1, "Dig a hole");

    Dog* copiedDog = new Dog(*originalDog); // Copy constructor.
    originalDog->setIdea(0, "Eat food");

    std::cout << "Original Dog idea[0]: " << originalDog->getIdea(0) << std::endl;
    std::cout << "Copied Dog idea[0]:   " << copiedDog->getIdea(0) << std::endl;

    delete originalDog;
    delete copiedDog;

    std::cout << "\n---- Deleting Animals ----" << std::endl;
    for (int i = 0; i < N; i++)
        delete animals[i];

    // Animal a; // Uncommenting this should fail: Animal is abstract.

    return 0;
}
