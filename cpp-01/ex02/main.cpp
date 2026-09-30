#include <iostream>
#include <string>

int main()
{
    std::string Variable = "HI THIS IS BRAIN";
    std::string *stringPTR= &Variable;
    std::string &stringREF = Variable;

    std::cout << &Variable << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;

    std::cout << "--------" << std::endl;
    
    std::cout << Variable << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;
}