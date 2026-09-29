#include "Harl.hpp"

using namespace std;

static int isCommandValid(string cmd)
{
    return (cmd == "DEBUG" || cmd == "INFO" || 
            cmd == "WARNING" || cmd == "ERROR" );
}

int main(int argc, char ** argv)
{
    if (argc != 2 || !isCommandValid(argv[1]))
    {
        cerr << "[ Probably complaining about insignificant problems ]" << endl;
        return 0;
    }
    Harl harl;
    
    switch (harl.getCommandLevel(argv[1]))
    {
        case 1 :
            harl.complain("DEBUG");
        case 2 :
            harl.complain("INFO");
        case 3 : 
            harl.complain("WARNING");
        case 4 : 
            harl.complain("ERROR");
    }
}