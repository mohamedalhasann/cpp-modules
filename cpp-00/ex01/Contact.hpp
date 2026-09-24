#ifndef CONTACT_HPP
# define CONTACT_HPP
#include <iostream>


class Contact{
    private : 
        std::string _firstname, _lastname , _nickname, _phonenumber,_darkestSecret;
    public:
        Contact();
        Contact(std::string firstname, std::string lastname, std::string nickname, std::string phonenumber, std::string darkestsecret);
        Contact &operator=(const Contact &obj);
        ~Contact();
        void setFirstName(std::string name);
        void setLastName(std::string name);
        void setNickname(std::string name);
        void setPhonenumber(std::string number);
        void setDarkestSecret(std::string secret);
        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getPhoneNumber() const;
        std::string getDarkestSecret() const;
        std::string getNickName() const;
};
#endif