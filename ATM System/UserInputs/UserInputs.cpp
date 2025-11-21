#include <iostream>
#include "UserInputs.h"
#include "../Login/Login.h"

namespace Damoni1337
{

	short ReadChoise(short From, short To)
	{
		short Number;
		do
		{
			cout << "\nChoose What do you want to do ? [" << From << " To " << To << "] ?  ";
			cin >> Number;

		} while (Number < From || Number > To);

		return Number;
	}

	double ReadDepositAmount()
	{
		double DepositAmount;

		cout << "\nEnter deposit amount : ";
		cin >> DepositAmount;

		return DepositAmount;
	}

	short ReadMultipleFive()
	{
		short amount = 0;

		while (true)
		{
			cout << "\nEnter an amount multiple of 5: ";
			cin >> amount;

			if (cin.fail()) // if input is not a number
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid input. Please enter a number.\n";
				continue;
			}

			if (amount <= 0)
			{
				cout << "Amount must be greater than 0.\n";
				continue;
			}

			if (amount % 5 != 0)
			{
				cout << "Amount must be a multiple of 5.\n";
				continue;
			}

			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			break;
		}

		return amount;
	}


	double ReadWithdrawAmount()
	{
		double WithdrawAmount;

		cout << "\nEnter Withdraw amount : ";
		cin >> WithdrawAmount;

		return WithdrawAmount;
	}


	string ReadAccountNumber()
	{
		string User;
		cout << "Enter AccountNumber : ";
		getline(cin >> ws, User);
		return User;
	}

	string ReadPin()
	{
		string Password;
		cout << "Enter PinCode : ";
		getline(cin >> ws, Password);
		return Password;
	}

	stClient ReadUserUpdateInfos()
	{
		stClient C;
		cout << "PinCode : ";
		cin >> C.PinCode;

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		return C;
	}
}