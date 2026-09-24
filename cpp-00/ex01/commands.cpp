#include "phonebook.hpp"

static void printContactInfo(const Contact &contact)
{
    std::cout << "First name : " << contact.getFirstName() << std::endl;
    std::cout << "Last name : "<< contact.getLastName() << std::endl;
    std::cout << "NickName : " << contact.getNickName() << std::endl;
    std::cout << "PhoneNumber : " << contact.getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret : " << contact.getDarkestSecret() << std::endl;
}

static std::string formatTableField(std::string value)
{
    if (value.length() > 10)
        return (value.substr(0,9) + ".");
    else
        return value;
}

static int num_check(std::string num)
{
    if (num.empty())
        return 0;
    for (std::string::size_type i = 0 ; i < num.length() ; i++)
    {
        if (!(num[i] >= '0' && num[i] <= '9'))
            return 0;
    }
    return 1;
}
void AddCommand(PhoneBook &phone)
{
    std::string firstname,lastname,nickname 
    ,darkest_secret
    ,phonenumber;

    do {
        std::cout << "Enter your First Name" << std::endl;
        if (!std::getline(std::cin,firstname))
            return;
    } while(firstname.empty());

    do {
        std::cout << "Enter Last name" << std::endl;
        if (!std::getline(std::cin,lastname))
            return;
    }while(lastname.empty());

    do {
    std::cout << "Enter NickName" << std::endl;
        if (!std::getline(std::cin, nickname))
            return;
    } while(nickname.empty());

    do{
        std::cout << "Enter your phone number" << std::endl;
        if (!std::getline(std::cin,phonenumber))
            return;
    } while (!num_check(phonenumber));
   
    do{
        std::cout << "Enter your darkest Secret" << std::endl;
        if (!std::getline(std::cin ,darkest_secret))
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

    std::cout << "Enter index of Contact" << std::endl;
    std::cin >> userInput;
    if (std::cin.fail())
    {
        if (std::cin.eof())
            return;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid Index" << std::endl;
        return;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    if (userInput < phone.get_Size() && userInput >= 0)
        printContactInfo(phone.get_Contact(userInput));
    else
        std::cout << "Invalid Index" << std::endl;
}
