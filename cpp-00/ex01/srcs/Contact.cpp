#include "../includes/Contact.hpp"
#include <iostream>

using namespace std;

Contact::Contact()
{

}
Contact::Contact(string firstname, string lastname, string nickname, string phonenumber, string darkestsecret)
{
    Contact::_firstname = firstname;
    Contact::_lastname = lastname;
    Contact::_nickname = nickname;
    Contact::_phonenumber = phonenumber;
    Contact::_darkestSecret = darkestsecret;
}
void Contact::setFirstName(string name)
{
    _firstname = name;
}
void Contact::setLastName(string name)
{
    _lastname = name;
}
void Contact::setNickname(string name)
{
    _nickname = name;
}
void Contact::setDarkestSecret(string secret)
{
    _darkestSecret = secret;
}
void Contact::setPhonenumber(string number)
{
    _phonenumber = number;
}

string Contact::getFirstName() const
{
    return _firstname;
}
string Contact::getLastName() const
{
    return _lastname;
}
string Contact::getNickName() const
{
    return _nickname;
}
string Contact::getDarkestSecret() const
{
    return _darkestSecret;
}
string Contact::getPhoneNumber() const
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
