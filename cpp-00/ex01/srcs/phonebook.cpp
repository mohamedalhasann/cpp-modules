#include "phonebook.hpp"
#include "commands.hpp"

using namespace std;

int PhoneBook::get_Size()
{
    return _size;
}
void PhoneBook::add_contact(Contact &contact)
{
    if (_size < 8)
    {
        contacts[_i] = contact;
        _i++;
        _size++;    
    }
    else {
        contacts[_i] = contact;
        _i++;
    }
    if (_i >= 8)
        _i = 0;
}

Contact PhoneBook::get_Contact(int i)
{
    if (i >= _size || i < 0 )
        return Contact();
    return contacts[i];     
}
void init_program()
{
    PhoneBook phone;
    int i = 0;
    while(1)
    {
        string input;
        cout << "Enter a command (ADD,SEARCH,EXIT)" << endl;
        cin >> input;
        if (input == "ADD")
            AddCommand(phone);
            
    }
}
int main()
{
    init_program();
}