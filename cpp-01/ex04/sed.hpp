#ifndef SED_HPP
# define SED_HPP

#include <iostream>
#include <string>
#include <fstream>
class Program
{
    public :
        std::string _fileName;
        std::string _S1;
        std::string _S2;
        void setData(std::string file,std::string s1,std::string s2);

};
#endif