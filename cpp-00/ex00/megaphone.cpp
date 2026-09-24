#include <iostream>
#include <string.h>
#include <cctype>

static void str_upper(std::string &str)
{
    for (std::string::size_type i = 0 ; i < str.length() ; i++)
    {
        str[i] = std::toupper(static_cast<unsigned char>(str[i]));
    }
}
int main(int argc , char **argv)
{
    std::string input;

    if (argc < 2)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    for (int i = 1; i < argc ; i++)
    {
        input = argv[i];
        str_upper(input);
        if (i > 1)
            std::cout << " ";
        std::cout << input;
    }
    std::cout << std::endl;

}