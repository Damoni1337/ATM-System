#pragma once
#include <iostream>
#include "../ConstStruct/Const&Struct.h"
#include "../FstreamFunction/FstreamFunction.h"


using namespace std;

namespace Damoni1337
{
	bool CheckLoginValidity(vector<stClient>vstClient, stClient& Client, string AccountNumber, string Pin);
}