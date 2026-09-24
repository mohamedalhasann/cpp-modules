#include <iostream>
#include <iomanip>

#include "Account.hpp"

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
void Account::displayAccountsInfos(void)
{
    _displayTimestamp();
    std::cout << "accounts:" << _nbAccounts << ";total:" << _totalAmount << ";deposits:" << _totalNbDeposits << ";withdrawals:" << _totalNbWithdrawals << std::endl;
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
bool Account::makeWithdrawal(int withdrawal)
{

    _displayTimestamp();
    if (withdrawal <= _amount)
    {
        std::cout << "index:" << _accountIndex << ";p_amount:" << _amount << ";withdrawal:" <<withdrawal << ";amount:" << 
        _amount-withdrawal << ";nb_withdrawals:" << _nbWithdrawals + 1 << std::endl;
        _amount -= withdrawal;
    }
    else
    {
        std::cout << "index:" << _accountIndex << ";p_amount:" << _amount << ";withdrawal:refused" << std::endl;
        return 0;
    }
    _totalAmount -= withdrawal;
    _nbWithdrawals++;
    _totalNbWithdrawals++;
    return 1;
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
void	Account::makeDeposit( int deposit )
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";p_amount:" << _amount 
    << ";deposit:" << deposit << 
    ";amount:"  << _amount + deposit 
    << ";nb_deposits:" << _nbDeposits + 1 << std::endl;
    _amount += deposit;
    _totalAmount += deposit;
    _nbDeposits++;
    _totalNbDeposits++;
}
int		Account::checkAmount( void ) const
{
    return _amount;
}
void	Account::displayStatus( void ) const
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount 
    << ";deposits:" << _nbDeposits << ";withdrawals:" 
    << _nbWithdrawals << std::endl;
}