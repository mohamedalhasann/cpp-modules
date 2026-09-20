#include <iostream>

class PhoneBook{
    public : 
        Contact contacts[8];
};
class Contact{
    private : 
        string firstname, lastname , nickname, phonenumber,darkest_secret;
    public:
        void setFirstName(string name)
        {
            firstname = name;
        }
        void setLastName(string name)
        {
            lastname = name;
        }
        void setNickname(string name)
        {
            nickname = name;
        }
        void setPhonenumber(string number)
        {
            phonenumber = number;
        }
        void setDarkestSecret(string secret)
        {
            darkest_secret = secret;
        }
};