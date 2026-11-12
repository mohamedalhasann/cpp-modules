#include "Cat.hpp"

void Cat::setIdea(int index, const std::string &idea)
{
    catBrain->setIdea(index, idea);
}

const std::string &Cat::getIdea(int index) const
{
    return catBrain->getIdea(index);
}

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat default constructor called" << std::endl;
    this->catBrain = new Brain();
}

Cat::Cat(std::string type) : Animal(type), catBrain(new Brain())
{
    std::cout << "Cat type constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other),catBrain(new Brain(*other.catBrain))

{
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *catBrain = *other.catBrain;
    }
    
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete catBrain;
}

void Cat::makeSound() const
{
    std::cout << "MEAAAOOOWWW" << std::endl;
}
