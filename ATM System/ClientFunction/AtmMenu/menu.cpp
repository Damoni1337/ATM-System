#include "menu.h"
#include "../../ConstStruct/Const&Struct.h"

namespace Damoni1337
{

	void ShowATMOption(stClient &C)
	{

		system("cls");

		cout << "\nWelcome " << C.Name << endl;

		cout << "\n=============================================\n";
		cout << "          ATM Main Menue Screen                  ";
		cout << "\n==============================================\n";
		cout << "\t[1] Quick Withdraw." << endl;
		cout << "\t[2] Normal Withdraw." << endl;
		cout << "\t[3] Deposit." << endl;
		cout << "\t[4] Check Balance." << endl;
		cout << "\t[5] Logout." << endl;
		cout << "\n==============================================\n";
	}

	void GoBackToATMOption(stClient &C)
	{
		cout << "\nPress Enter to go back to ATM Option...";
		system("pause>0");
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cin.get();
		ShowATMOption(C);
	}

	void QuickWidthdrawOption()
	{
		system("cls");
		cout << "\n=============================================\n";
		cout << "                 Quick Withdraw                  ";
		cout << "\n==============================================\n";
		cout << "\t[1] 20\t[2] 50" << endl;
		cout << "\t[3] 100\t[4] 200" << endl;
		cout << "\t[5] 400\t[6] 600" << endl;
		cout << "\t[7] 800\t[8] 1000" << endl;
		cout << "\t[9] Exit\t" << endl;
		cout << "\n==============================================\n";
	}
}