#pragma once
#include <iostream>
#include "../ConstStruct/Enums/enums.h"
#include "../ConstStruct/Const&Struct.h"

using namespace std;

namespace Damoni1337
{
	double GetTotalBalance(stClient& C);

	bool CheckBalance(short Amount, stClient& C);

	void QuickWithdraw(stClient& C);

	void NormalWithdraw(stClient &C);

	void Deposit(stClient &C);

	void Balance(stClient& C);

	
}