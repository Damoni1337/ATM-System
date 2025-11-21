#pragma once
#include "../../ConstStruct/Enums/enums.h"
#include "../AtmOption.h"


namespace Damoni1337
{
	void Login();

	enATMSystemComposant AtmListOrder(enATMSystemComposant ATM,string AccountNumber,stClient &C)
	{

		switch (ATM)
		{
		case enATMSystemComposant::eQuickWidthdraw:
			system("cls");
			QuickWidthdrawScreen();
			QuickWidthdrawOption();
			cout << "Your Balance is : " << C.AccountBalance;
			QuickWithdraw(C);
			break;
		case enATMSystemComposant::eNormalWithdraw:
			system("cls");
			NormalWidthdrawScreen();
			NormalWithdraw(C);
			GoBackToATMOption(C);
			break;
		case enATMSystemComposant::eDeposit:
			system("cls");
			DepositScreen();
			Deposit(C);
			GoBackToATMOption(C);
			break;
		case enATMSystemComposant::eCheckBalance:
			system("cls");
			BalanceScreen();
			Balance(C);
			GoBackToATMOption(C);
			break;

		case enATMSystemComposant::elogout:
			system("cls");
			Login();
			break;
		}

		return ATM;
	}
}