/**
 * Name: Kayla Madrigal
 * Date: October 2026
 * Purpose: Implements BankAccount
 */

#include "BankAccount.h"
#include <iostream>
#include <iomanip>
#include <ctime>


using namespace std;

void BankAccount::recordTransaction(string type, double amount)
{
    time_t now = time(nullptr);
    char buf[64];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
    transactionHistory.emplace_back(type, amount, string(buf));
}

void BankAccount::printHistory() const
{
    cout << endl << "Transaction History for Account: " << accountNumber << endl;
    for (size_t i = 0; i < transactionHistory.size(); i++)
    {
        cout << "[" << transactionHistory[i].timestamp << "]" << transactionHistory[i].type
        << ": $" << fixed << setprecision(2) << transactionHistory[i].amount << endl;
    }
    cout << "Current Balance: $" << fixed << setprecision(2) << balance << endl;
}

BankAccount::BankAccount(int accNum, string name, double bal)
{
    accountNumber = accNum;
    balance = (bal >= 0.0) ? bal : 0.0;
    holderName = new string(name);
}

BankAccount::BankAccount(const BankAccount& other)
{
    transactionHistory = other.transactionHistory;
    accountNumber = other.accountNumber;
    balance = other.balance;
    holderName = new string(*other.holderName);
}

BankAccount& BankAccount::operator=(const BankAccount& other)
{
    transactionHistory = other.transactionHistory;
    if (this == &other)
    {
        return *this;
    }
    delete holderName;
    accountNumber = other.accountNumber;
    balance = other.balance;
    holderName = new string(*other.holderName);
    return *this;
}

BankAccount::~BankAccount()
{
    delete holderName;
    holderName = nullptr;
}

void BankAccount::deposit(double amount)
{
    if (amount > 0)
    {
        balance += amount;
        recordTransaction("Deposit", amount);
        cout << "Successfully deposited $" << fixed << setprecision(2) << amount << endl;
    }
    else
    {
        cout << "Error: Deposit amount must be greater than zero." << endl;
    }
}

bool BankAccount::withdraw(double amount)
{
    if (amount <= 0)
    {
        cout << "Error: Withdrawal amount must be greater than zero." << endl;
        return false;
    }
    else if (amount > balance)
    {
        cout << "Error: Insufficient funds. Current balance: $" << fixed << setprecision(2) << balance << endl;
        return false;
    }
    else
    {
        balance -= amount;
        recordTransaction("Withdrawal", amount);
        cout << "Successfully withdrew $" << fixed << setprecision(2) << amount << endl;
        return true;
    }
}

void BankAccount::displayAccountInfo() const
{
    cout << "Account Number: " << accountNumber << endl;
    cout << "Account Holder: " << *holderName << endl;
    cout << "Balance: $" << fixed << setprecision(2) << balance << endl;
}

BankAccount& BankAccount::operator+=(double amount)
{
    deposit(amount);
    return *this;
}

BankAccount& BankAccount::operator-=(double amount)
{
    withdraw(amount);
    return *this;
}

bool BankAccount::operator==(const BankAccount& other) const
{
    return this->accountNumber == other.accountNumber;
}

bool BankAccount::operator<(const BankAccount& other) const
{
    return this->balance < other.balance;
}

bool BankAccount::operator>(const BankAccount& other) const
{
    return this->balance > other.balance;
}

int BankAccount::getAccountNumber() const
{
    return accountNumber;
}

string BankAccount::getHolderName() const
{
    return *holderName;
}

double BankAccount::getBalance() const
{
    return balance;
}

void BankAccount::printAccount(const BankAccount& account)
{
    account.displayAccountInfo();
}

BankAccount BankAccount::createAccountFromInput()
{
    int accNum;
    string name;
    double initialBalance;

    cout << "Enter Account Number: ";
    cin >> accNum;
    cin.ignore();

    cout << "Enter Account Holder Name: ";
    getline(cin, name);
    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    return BankAccount(accNum, name, initialBalance);
}