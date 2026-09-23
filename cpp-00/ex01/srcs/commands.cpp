#include <iostream>
#include "commands.hpp"
using namespace std;

void AddCommand(PhoneBook &phone)
{
    string firstname,lastname,nickname 
    ,darkest_secret
    ,phonenumber;

    do {
        cout << "Enter your First Name" << endl;
        if (!getline(cin,firstname))
            return;
    } while(firstname.empty());

    do {
        cout << "Enter Last name" << endl;
        if (!getline(cin,lastname))
            return;
    }while(lastname.empty());

    do {
    cout << "Enter NickName" << endl;
        if (!getline(cin, nickname))
            return;
    } while(nickname.empty());

    do{
        cout << "Enter your phone number (must be 10 digits)"<< endl;
        if (!getline(cin,phonenumber))
            return;
    } while(phonenumber.empty() || phonenumber.length() != 10);
   
    do{
        cout << "Enter your darkest Secret" << endl;
        if (!getline(cin ,darkest_secret))
            return;
    }while(darkest_secret.empty());

    Contact thisContact = Contact(firstname,lastname,nickname,phonenumber,darkest_secret);
    phone.add_contact(thisContact);
}
void SearchCommand(PhoneBook &phone)
{
    

}