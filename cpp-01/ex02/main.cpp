#include <iostream>

using namespace std;

int main()
{
    string Variable = "HI THIS IS BRAIN";
    string *stringPTR= &Variable;
    string &stringREF = Variable;

    cout << &Variable << endl;
    cout << stringPTR << endl;
    cout << &stringREF << endl;

    cout << "--------" << endl;
    
    cout << Variable << endl;
    cout << *stringPTR << endl;
    cout << stringREF << endl;
}