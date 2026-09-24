#include "phonebook.hpp"

Contact::Contact()
{

}
Contact::Contact(std::string firstname, std::string lastname, std::string nickname, std::string phonenumber, std::string darkestsecret)
{
    Contact::_firstname = firstname;
    Contact::_lastname = lastname;
    Contact::_nickname = nickname;
    Contact::_phonenumber = phonenumber;
    Contact::_darkestSecret = darkestsecret;
}
void Contact::setFirstName(std::string name)
{
    _firstname = name;
}
void Contact::setLastName(std::string name)
{
    _lastname = name;
}
void Contact::setNickname(std::string name)
{
    _nickname = name;
}
void Contact::setDarkestSecret(std::string secret)
{
    _darkestSecret = secret;
}
void Contact::setPhonenumber(std::string number)
{
    _phonenumber = number;
}

std::string Contact::getFirstName() const
{
    return _firstname;
}
std::string Contact::getLastName() const
{
    return _lastname;
}
std::string Contact::getNickName() const
{
    return _nickname;
}
std::string Contact::getDarkestSecret() const
{
    return _darkestSecret;
}
std::string Contact::getPhoneNumber() const
{
    return _phonenumber;
}
Contact &Contact::operator=(const Contact &obj)
{
    if (this != &obj )
    {
        _firstname = obj._firstname;
        _lastname = obj._lastname;
        _darkestSecret = obj._darkestSecret;
        _nickname = obj._nickname;
        _phonenumber = obj._phonenumber;
    }
    return *this;
}
Contact::~Contact()
{
}
