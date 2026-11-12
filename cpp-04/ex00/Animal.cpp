#include "Animal.hpp"

Animal::Animal() : _type("")
{
    std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(std::string type) : _type(type)
{
    std::cout << "Animal type constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type)
{
    std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Animal copy assignment operator called" << std::endl;
    if (this != &other)
        _type = other._type;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal destructor called" << std::endl;
}

const std::string Animal::getType() const
{
    return _type;
}
void Animal::makeSound() const
{
    if (_type.empty())
        std::cout << "sight" << std::endl;
    else
        std::cout << "makeSound function" << std::endl;
}
