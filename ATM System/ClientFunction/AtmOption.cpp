#include "AtmOption.h"
#include "../ConstStruct/Const&Struct.h"
#include "../FstreamFunction/FstreamFunction.h"
#include "../UserInputs/UserInputs.h"
#include "AtmMenu/menu.h"

namespace Damoni1337
{
    double GetTotalBalance(stClient &C)
    {
        vector<stClient> vstClient = LoadDatafromfile();

        short Total = 0;

        Total += C.AccountBalance;


        return Total;
    }

    void Balance(stClient &C)
    {
        cout << "\nYour Balance is : " << GetTotalBalance(C) << endl;
    }

    bool CheckBalance(short Amount, stClient &C)
    {
        return Amount <= C.AccountBalance;
    }

    void QuickWithdraw(stClient& C)
    {
        short choice = ReadChoise(1, 9);

        if (choice == 9)
        {
            ShowATMOption(C);
            return;
        }

        int amount = 0;
        char Confirm;

        switch (choice)
        {
        case 1: amount = 20; break;
        case 2: amount = 50; break;
        case 3: amount = 100; break;
        case 4: amount = 200; break;
        case 5: amount = 400; break;
        case 6: amount = 600; break;
        case 7: amount = 800; break;
        case 8: amount = 1000; break;
        }

        if (!CheckBalance(amount, C))
        {
            cout << "Insufficient funds.\n";
            system("pause");
            return;
        }

        cout << "\nNew Account Balance = " << C.AccountBalance - amount << endl;

        cout << "\nAre you sure you want to perform this transaction (Y/N) : ";
        cin >> Confirm;
        Confirm = toupper(Confirm);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (Confirm == 'Y')
        {

            C.AccountBalance -= amount;
            UpdateInFile(C);
            cout << "\nDone Successfully.\n";
            system("pause");
        }
        else
        {
            cout << "Transaction cancelled.\n";
        }
    }



    void NormalWithdraw(stClient& C)
    {
        short ChoiceMultipleFive = ReadMultipleFive();
        char Confirm;

        if (!CheckBalance(ChoiceMultipleFive, C))
        {
            cout << "Insufficient funds.\n";
            return;
        }

        cout << "\nNew Account Balance = " << C.AccountBalance - ChoiceMultipleFive << endl;

        cout << "\nAre you sure you want to perform this transaction (Y/N) : ";
        cin >> Confirm;
        Confirm = toupper(Confirm);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (Confirm == 'Y')
        {
            C.AccountBalance -= ChoiceMultipleFive;
            UpdateInFile(C);
            cout << "\nDone Successfully.\n";
        }
        else
        {
            cout << "Transaction cancelled.\n";
        }
    }



    void Deposit(stClient& C)
    {
        char sure;

        double DepositAmount = ReadDepositAmount();
        cout << "\nNew Account Balance = " << C.AccountBalance + DepositAmount << endl;

        cout << "\nAre you sure you want to perform this transaction? (Y/N) : ";
        cin >> sure;
        sure = toupper(sure);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (sure == 'Y')
        {
            C.AccountBalance += DepositAmount;
            UpdateInFile(C);
            cout << "Deposit successful!\n";
        }
        else
        {
            cout << "Transaction cancelled.\n";
        }
    }



}