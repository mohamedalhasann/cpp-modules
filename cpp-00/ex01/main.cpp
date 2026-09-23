#include <iostream>
#include "../includes/phonebook.hpp"
#include "../includes/commands.hpp"
#include "../includes/Contact.hpp"
using namespace std;

int main()
{
    string input;
    PhoneBook MyPhone = PhoneBook();
    while (1)
    {
        cout << "Enter a command (ADD,SEARCH,EXIT) :" << endl;
        cin >> input;
        if (input == "ADD")
            AddContact(&MyPhone);
    }
}