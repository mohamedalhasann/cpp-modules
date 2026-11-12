#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    const int N = 4;
    Animal* animals[N];

    std::cout << "Creating Animals : " << std::endl;
    for (int i = 0; i < N / 2; i++)
        animals[i] = new Dog();
    for (int i = N / 2; i < N; i++)
        animals[i] = new Cat();

    std::cout << "\nMaking Sounds: " << std::endl;
    for (int i = 0; i < N; i++)
        animals[i]->makeSound();

    std::cout << "\n-Deep copies :" << std::endl;
    Dog* originalDog = new Dog();
    originalDog->setIdea(0, "chase the cat");
    originalDog->setIdea(1, "dig a hole");

    Dog* copiedDog = new Dog(*originalDog); 
    originalDog->setIdea(0, "Eat food");

    std::cout << "original dog idea[0]: " << originalDog->getIdea(0) << std::endl;
    std::cout << "copied dog idea[0]:   " << copiedDog->getIdea(0) << std::endl;

    delete originalDog;
    delete copiedDog;

    std::cout << "\n deleting animals :" << std::endl;
    for (int i = 0; i < N; i++)
        delete animals[i];

    return 0;
}
