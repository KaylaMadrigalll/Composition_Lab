/**
* Name: Kayla Madrigal
 * Date: October 2026
 * Purpose: Define BankAccount class, including dynamic memory management, overloads, and static functions.
 */

#ifndef OPERATOR_OVERLOAD_LAB_BANKACCOUNT_H
#define OPERATOR_OVERLOAD_LAB_BANKACCOUNT_H
#include <vector>
#include "Transaction.h"

#include <string>
#include <iostream>

using namespace std;

class BankAccount
{
private:
    vector<Transaction> transactionHistory;
    int accountNumber;
    string* holderName;

protected:
    void recordTransaction(string type, double amount);
    double balance;

public:
    void printHistory() const;
    BankAccount(int accNum = 0, string name = "None", double bal = 0);
    //constructor

    BankAccount(const BankAccount& other);
    BankAccount& operator=(const BankAccount& other);
    virtual ~BankAccount();
    //destructor

    virtual void deposit(double amount);
    virtual bool withdraw(double amount);
    virtual void displayAccountInfo() const;

    BankAccount& operator+=(double amount);
    BankAccount& operator-=(double amount);
    bool operator==(const BankAccount& other) const;
    bool operator<(const BankAccount& other) const;
    bool operator>(const BankAccount& other) const;

    int getAccountNumber() const;
    string getHolderName() const;
    double getBalance() const;

    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();
};


#endif //OPERATOR_OVERLOAD_LAB_BANKACCOUNT_H
