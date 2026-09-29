#include "Harl.hpp"

using namespace std;

int main()
{
    Harl harl;

    harl.complain("DEBUG");
    cout << endl;
    harl.complain("INFO");
    cout << endl;
    harl.complain("WARNING");
    cout << endl;
    harl.complain("ERROR");
    cout << endl;
    harl.complain("UNKNOWN");
}