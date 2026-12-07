/**
 * Name: Kayla Madrigal
 * Date: October 2026
 * Purpose: Implement CheckingAccount methods, applying transaction fees to withdrawals.
 */

#include "CheckingAccount.h"
#include <iostream>
#include <iomanip>

using namespace std;

CheckingAccount::CheckingAccount(int accNum, string name, double bal, double fee)
    : BankAccount(accNum, name, bal), transactionFee(fee >= 0.0 ? fee : 0.0)
{
}

CheckingAccount::~CheckingAccount()
{
}

double CheckingAccount::getTransactionFee() const
{
    return transactionFee;
}

void CheckingAccount::setTransactionFee(double fee)
{
    if (fee >= 0.0)
    {
        transactionFee = fee;
    }
}

// [ADDED]: Overridden withdraw method ensuring a bool is returned on all branches
bool CheckingAccount::withdraw(double amount)
{
    if (amount <= 0)
    {
        cout << "Error: Withdrawal amount must be greater than zero." << endl;
        return false;
    }

    double totalDeduction = amount + transactionFee;

    if (totalDeduction > balance)
    {
        cout << "Error: Insufficient funds for withdrawal ($" << fixed << setprecision(2) << amount
             << ") plus transaction fee ($" << transactionFee << ")." << endl;
        cout << "Current Balance: $" << balance << endl;
        return false;
    }
    else
    {
        balance -= totalDeduction;
        recordTransaction("Withdrawal", amount);
        recordTransaction("Transaction fee", transactionFee);
        cout << "Successfully withdrew $" << fixed << setprecision(2) << amount
             << " with fee $" << transactionFee << " (Total: $" << totalDeduction << ")" << endl;
        return true;
    }
}

void CheckingAccount::displayAccountInfo() const
{
    cout << "[Checking Account]" << endl;
    BankAccount::displayAccountInfo();
    cout << "Transaction Fee: $" << fixed << setprecision(2) << transactionFee << endl;
}