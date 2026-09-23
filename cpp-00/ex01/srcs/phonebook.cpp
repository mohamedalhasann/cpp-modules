#include "../includes/phonebook.hpp"
#include "../includes/commands.hpp"

using namespace std;

int PhoneBook::get_Size() const
{
    return _size;
}
void PhoneBook::add_contact(const Contact &contact)
{
    if (_size < 8)
    {
        contacts[_i] = contact;
        _i++;
        _size++;    
    }
    else {
        contacts[_i] = contact;
        _i++;
    }
    if (_i >= 8)
        _i = 0;
}

Contact PhoneBook::get_Contact(int i) const
{
    if (i >= _size || i < 0 )
        return Contact();
    return contacts[i];     
}
PhoneBook::PhoneBook()
{
    _size = 0;
    _i = 0;
}
