#include <iostream>
#include "commands.hpp"
using namespace std;

void AddContact(PhoneBook &phone)
{
    string firstname ,lastname ,nickname, darkest_secret,phonenumber;

    cout << "Enter first name" << endl;
    while(firstname.empty())
        cin >> firstname;
    while(lastname.empty())
        cin >> lastname;
    while(nickname.empty())
        cin >> nickname;
    while(phonenumber.empty() || phonenumber.length() != 10)
    {
        cout << "Invalid Phone Number " << endl;
        cin >> firstname;
    }
    while(darkest_secret.empty())
        cin >> firstname;
    Contact newContact = Contact(firstname, lastname ,nickname, phonenumber,darkest_secret);
}