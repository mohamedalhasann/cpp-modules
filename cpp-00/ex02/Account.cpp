#include <iostream>
#include <iomanip>

#include "Account.hpp"

using namespace std;

int Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

int Account::getNbAccounts(void)
{
    return (_nbAccounts);
}
int Account::getNbDeposits(void)
{
    return (_totalNbDeposits);
}
int Account::getNbWithdrawals(void)
{
    return (_totalNbWithdrawals);
}
int Account::getTotalAmount(void)
{
    return (_totalAmount);
}
void Account::_displayTimestamp(void)
{
    struct tm *date;
    time_t ft_time  = time(NULL);

    date = localtime(&ft_time);
    std::cout << "["<< std::setfill('0') << std::setw(4) << (date->tm_year + 1900) 
        << std::setfill('0') << std::setw(2) << (date->tm_mon + 1)<< std::setfill('0') << std::setw(2) 
        << date->tm_mday<< "_"<< std::setfill('0') << std::setw(2) << date->tm_hour<< std::setfill('0') << std::setw(2) 
        << date->tm_min<< std::setfill('0') << std::setw(2) << date->tm_sec<< "] ";
}
void Account::displayAccountsInfos(void)
{
    _displayTimestamp();
    cout << " accounts:" << _nbAccounts << ";total:" << _totalAmount << ";deposits:" << _totalNbDeposits << ";withdrawls:" << _totalNbWithdrawals << endl;
}
Account::Account( int initial_deposit )
{
    _accountIndex = _nbAccounts;
    _nbAccounts++;
    _amount = initial_deposit;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    _totalAmount += initial_deposit;
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}
Account::~Account( void )
{
	_displayTimestamp();
	std::cout<< "index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
}
bool Account::makeWithdrawal()
{
    
}


int main()
{

}