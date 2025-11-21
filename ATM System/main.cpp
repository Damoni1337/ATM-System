#include <iostream>
#include <vector>
#include <string>
#include "ConstStruct/Const&Struct.h"
#include "FstreamFunction/FstreamFunction.h"
#include "Login/Login.h"
#include "UserInputs/UserInputs.h"
#include "Screen/Screen.h"
#include "ConstStruct/Enums/enums.h"
#include "ClientFunction/AtmMenu/menu.h"
#include "ClientFunction/AtmListOrder/AtmListOrder.h"

using namespace Damoni1337;

using namespace std;

namespace Damoni1337
{

	void StartMainMenuProgram(stClient &C)
	{
		string AccountNumber;
		enATMSystemComposant AtmChoice;

		do
		{
			ShowATMOption(C);

			short choise = ReadChoise(1, 5);
			AtmChoice = (enATMSystemComposant)choise;

			AtmListOrder(AtmChoice, AccountNumber,C);



		} while (AtmChoice != enATMSystemComposant::elogout);

		return;
	}




	void Login()
	{

		LoginOnScreen();

		stClient Client;

	   vector<stClient> vstClient = LoadDatafromfile();

		string AccountNumber = ReadAccountNumber();
		string Pin = ReadPin();

		while (!CheckLoginValidity(vstClient, Client, AccountNumber, Pin))
		{
			system("cls");
			LoginOnScreen();
			cout << "Invalid AccountNumber/PinCode!\n";
			AccountNumber = ReadAccountNumber();
			Pin = ReadPin();
		}

		StartMainMenuProgram(Client);

	}
}



int main()
{
	Login();

	return 0;
}