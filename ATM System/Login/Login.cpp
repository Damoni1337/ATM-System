#include <iostream>
#include "Login.h"
#include "../UserInputs/UserInputs.h"


namespace Damoni1337
{

	bool CheckLoginValidity(vector<stClient>vstClient,stClient &Client,string AccountNumber,string Pin)
	{

		for (stClient C : vstClient)
		{
			if ((C.AccountNumber == AccountNumber) && (C.PinCode == Pin))
			{
				Client = C;
				return true;
			}
		}

		return false;
	}

}

