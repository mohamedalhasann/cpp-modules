#include <iostream>
#include "../includes/commands.hpp"
#include "../includes/phonebook.hpp"
#include <iomanip> 
#include <limits>

using namespace std;

static void printContactInfo(const Contact &contact)
{
    cout << "First name : " << contact.getFirstName() << endl;
    cout << "Last name : "<< contact.getLastName() << endl;
    cout << "NickName : " << contact.getNickName() << endl;
    cout << "PhoneNumber : " << contact.getPhoneNumber() << endl;
    cout << "Darkest Secret : " << contact.getDarkestSecret() << endl;
}

static string formatTableField(string value)
{
    if (value.length() > 10)
        return (value.substr(0,9) + ".");
    else
        return value;
}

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
    int userInput;
    std::cout << "|" << std::setw(10) << "Index"
              << "|" << std::setw(10) << "First Name"
              << "|" << std::setw(10) << "Last Name"
              << "|" << std::setw(10) << "Nickname"
              << "|" << std::endl;

    for (int i = 0; i < phone.get_Size(); i++) {
        Contact thisContact = Contact(phone.get_Contact(i));
        std::cout << "|" << std::setw(10) << i
                  << "|" << std::setw(10) << formatTableField(thisContact.getFirstName())
                  << "|" << std::setw(10) << formatTableField(thisContact.getLastName())
                  << "|" << std::setw(10) << formatTableField(thisContact.getNickName())
                  << "|" << std::endl;
    }

    cout << "Enter index of Contact" << endl;
    cin >> userInput;
    if (userInput < phone.get_Size() && userInput >= 0)
        printContactInfo(phone.get_Contact(userInput));
    else
        cout << "Invalid Index" << endl;
}
