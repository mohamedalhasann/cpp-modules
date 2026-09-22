#ifndef CONTACT_HPP
# define CONTACT_HPP
#include <iostream>


using namespace std;

class Contact{
    private : 
        string _firstname, _lastname , _nickname, _phonenumber,_darkestSecret;
    public:
        Contact();
        Contact(string firstname, string lastname, string nickname, string phonenumber, string darkestsecret);
        Contact &operator=(Contact &obj);
        ~Contact();
        void setFirstName(string name);
        void setLastName(string name);
        void setNickname(string name);
        void setPhonenumber(string number);
        void setDarkestSecret(string secret);
        string getFirstName();
        string getLastName();
        string getPhoneNumber();
        string getDarkestSecert();
        string getNickName();
};
#endif