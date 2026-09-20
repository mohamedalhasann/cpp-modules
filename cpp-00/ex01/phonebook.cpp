#include <phonebook.hpp>

using namespace std;

void add_input()
{
    string input;

}

void add_contact(int id)
{
    Contact contact;
    string input;

    
}
void init_program()
{
    while(1)
    {
        int contact_id = 0;
        string input;
        cout << "Enter a command (ADD,SEARCH,EXIT)" << endl;
        cin >> input;
        if (input.compare("ADD") == 0)
            add_contact(contact_id);
    }
}
int main()
{
    init_program();
}