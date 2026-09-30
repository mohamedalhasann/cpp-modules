#include <iostream>
#include "sed.hpp"

static void replace_words(std::string &line, const Program &sed)
{

    std::string::size_type position = 0;
    while ((position = line.find(sed._S1, position)) != std::string::npos)
    {
        line.erase(position, sed._S1.length());
        line.insert(position, sed._S2);
        position += sed._S2.length();
    }
}

static int openFile(const Program &sed)
{
    std::string line;
    std::ifstream inputFile(sed._fileName.c_str());
    std::ofstream newFile((sed._fileName + ".replace").c_str());

    if (!inputFile.is_open())
    {
        std::cout << "Error : couldnt open the file" << std::endl;
        return 0;
    }
    if (!newFile.is_open())
    {
        std::cout << "Error : couldnt open a new file" << std::endl;
        return 0;
    }
    while (std::getline(inputFile,line))
    {
        replace_words(line, sed);
        newFile << line;
        if (!inputFile.eof())
            newFile << '\n';
    }
    return 1;
}

void Program::setData(std::string file, std::string s1, std::string s2)
{
    _fileName = file;
    _S1 = s1;
    _S2 = s2;
}
int main(int argc, char **argv)
{
    Program sed;
    if (argc != 4)
    {
        std::cout << "enter the filename , string1 and string2" << std::endl;
        return 0;
    }
    if (argv[2][0] == '\0')
    {
        std::cout << "Error : string1 cannot be empty" << std::endl;
        return 0;
    }
    sed.setData(argv[1],argv[2],argv[3]);
    openFile(sed);
    return 0;
}