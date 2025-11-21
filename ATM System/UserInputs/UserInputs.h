#pragma once
#include <iostream>
#include <string>
#include "../ConstStruct/Const&Struct.h"

using namespace std;

namespace Damoni1337
{
	short ReadChoise(short From, short To);
	double ReadDepositAmount();
	double ReadWithdrawAmount();

	short ReadMultipleFive();

	string ReadAccountNumber();
	string ReadPin();

	stClient ReadUserUpdateInfos();

}