#include <iostream>
#include <string>
#include "Contact.hpp"


using namespace std;


class PhoneBook{
    private :  
        Contact contacts[8];
        int _size;
        int _i;
    public:
        Contact get_Contact(int i);
        void add_contact(Contact &contact);
        int get_Size();
};  