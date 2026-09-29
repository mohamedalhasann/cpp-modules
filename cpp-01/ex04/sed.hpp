#ifndef SED_HPP
# define SED_HPP

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Program
{
    public :
        string _fileName;
        string _S1;
        string _S2;
        void setData(string file,string s1,string s2);

};
#endif