#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include <iostream>
#include <string>
#include <iomanip> 
#include <limits>
#include <ctype.h>
#include "Contact.hpp"
#include "commands.hpp"


using namespace std;


class PhoneBook{
    private :  
        Contact contacts[8];
        int _size;
        int _i;
    public:
        PhoneBook();
        Contact get_Contact(int i) const;
        void add_contact(const Contact &contact);
        int get_Size() const;
};  
#endif