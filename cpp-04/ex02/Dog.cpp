#include "Dog.hpp"

void Dog::setIdea(int index, const std::string &idea)
{
    dogBrain->setIdea(index, idea);
}

const std::string &Dog::getIdea(int index) const
{
    return dogBrain->getIdea(index);
}

Dog::Dog() : Animal("Dog"), dogBrain(new Brain())
{
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(std::string type) : Animal(type), dogBrain(new Brain())
{
    std::cout << "Dog type constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other), dogBrain(new Brain(*other.dogBrain))
{
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *dogBrain = *other.dogBrain;
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    delete dogBrain;
}

void Dog::makeSound() const
{
    std::cout << "3awwwww" << std::endl;
}
