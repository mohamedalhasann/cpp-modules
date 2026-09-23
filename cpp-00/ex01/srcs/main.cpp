
#include "../includes/phonebook.hpp"

using namespace std;
static void upperString(string &str)
{
     for (int i = 0; i < (int)str.length() ; i++) {
        str[i] = std::toupper(static_cast<unsigned char>(str[i]));
    }
}
int main()
{
    string input;
    PhoneBook MyPhone = PhoneBook();
    while (1)
    {
        cout << "Enter a command (ADD,SEARCH,EXIT) :" << endl;
        getline(cin , input);
        upperString(input);
        if (input == "ADD")
            AddCommand(MyPhone);
        else if (input == "SEARCH")
            SearchCommand(MyPhone);
        else if (input == "EXIT")
            break;
    }
    return (0);
}