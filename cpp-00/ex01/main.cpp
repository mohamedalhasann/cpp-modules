
#include "phonebook.hpp"
#include "commands.hpp"

static void upperString(std::string &str)
{
     for (int i = 0; i < (int)str.length() ; i++) {
        str[i] = std::toupper(static_cast<unsigned char>(str[i]));
    }
}
int main()
{
    std::string input;
    PhoneBook MyPhone = PhoneBook();
    while (std::cin)
    {
        
        std::cout << "Enter a command (ADD,SEARCH,EXIT) :" << std::endl;
        if (!std::getline(std::cin, input))
            break;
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