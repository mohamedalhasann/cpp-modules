#include "Brain.hpp"
#include <stdexcept>

void Brain::setIdea(int index, const std::string &idea)
{
    if (index < 0 || index >= 100)
        throw std::out_of_range("Brain idea index");
    ideas[index] = idea;
}

const std::string &Brain::getIdea(int index) const
{
    if (index < 0 || index >= 100)
        throw std::out_of_range("Brain idea index");
    return ideas[index];
}

Brain::Brain()
{
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(const Brain &other)
{
    std::cout << "Brain copy constructor called" << std::endl;
    *this = other;
}

Brain &Brain::operator=(const Brain &other)
{
    std::cout << "Brain copy assignment operator called" << std::endl;
    if (this != &other)
    {
        for (int index = 0; index < 100; ++index)
            ideas[index] = other.ideas[index];
    }
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}
