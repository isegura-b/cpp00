// ************************************************************************** //
//                                                                            //
//                Account.cpp for GlobalBanksters United                      //
//                Created on  : Thu Nov 20 19:43:15 1989                      //
//                Last update : Wed Jan 04 14:54:06 1992                      //
//                Made by : Brad "Buddy" McLane <bm@gbu.com>                  //
//                                                                            //
// ************************************************************************** //

#include "Account.hpp"
#include <iostream>
#include <iomanip>//manipuladores de formato para la salida de datos
#include <ctime>//tiempo y fechas


/*Static Variables*/


int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

/*Static Functions*/

int	Account::getNbAccounts( void ) {return _nbAccounts;}

int	Account::getTotalAmount( void ) {return _totalAmount;}

int	Account::getNbDeposits( void ) {return _totalNbDeposits;}

int	Account::getNbWithdrawals( void ) {return _totalNbWithdrawals;}

void	Account::displayAccountsInfos( void ) 
{
	_displayTimestamp();
	std::cout << " accounts:" << _nbAccounts << ";total:" << _totalAmount 
			  << ";deposits:" << _totalNbDeposits << ";withdrawals:" << _totalNbWithdrawals << std::endl;
}

void	Account::_displayTimestamp( void ) 
{
	time_t		now = time(0);
	struct tm	*timeinfo = localtime(&now);
	
	std::cout << "[" << (1900 + timeinfo->tm_year);
	std::cout << std::setfill('0') << std::setw(2) << (1 + timeinfo->tm_mon);
	std::cout << std::setfill('0') << std::setw(2) << timeinfo->tm_mday;
	std::cout << "_";
	std::cout << std::setfill('0') << std::setw(2) << timeinfo->tm_hour;
	std::cout << std::setfill('0') << std::setw(2) << timeinfo->tm_min;
	std::cout << std::setfill('0') << std::setw(2) << timeinfo->tm_sec << "]";
}

/*Constructors*/

Account::Account(int initial_deposit) 
{
    _amount = initial_deposit;
    _nbDeposits = 0;
    _nbWithdrawals = 0;

    _accountIndex = _nbAccounts;
    _nbAccounts++;
    _totalAmount += initial_deposit;

    _displayTimestamp();
    std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

/*Destructor*/

Account::~Account( void ) 
{
	_displayTimestamp();
	std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
}

/*Member Functions*/

void	Account::makeDeposit( int deposit ) 
{
	_nbDeposits++;
	_totalNbDeposits++;
	
	_displayTimestamp();
	std::cout << " index:" << _accountIndex << ";p_amount:" << _amount 
			  << ";deposit:" << deposit << ";amount:" << (_amount + deposit) 
			  << ";nb_deposits:" << _nbDeposits << std::endl;
	
	_amount += deposit;
	_totalAmount += deposit;
}

bool	Account::makeWithdrawal( int withdrawal ) 
{
	if (_amount < withdrawal) {
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";p_amount:" << _amount 
				  << ";withdrawal:refused" << std::endl;
		return false;
	}
	
	_nbWithdrawals++;
	_totalNbWithdrawals++;
	
	_displayTimestamp();
	std::cout << " index:" << _accountIndex << ";p_amount:" << _amount 
			  << ";withdrawal:" << withdrawal << ";amount:" << (_amount - withdrawal) 
			  << ";nb_withdrawals:" << _nbWithdrawals << std::endl;
	
	_amount -= withdrawal;
	_totalAmount -= withdrawal;
	return true;
}

int		Account::checkAmount( void ) { return _amount;}

void	Account::displayStatus( void )
{
	_displayTimestamp();
	std::cout << " index:" << _accountIndex << ";amount:" << _amount 
			  << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals << std::endl;
}