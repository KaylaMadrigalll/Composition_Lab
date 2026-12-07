/**
 *Name: Kayla Madrigal
 *Date: October 2026
 *Purpose: Define CheckingAccount class inheriting from BankAccount and adding transaction fee
 *and overriding withdraw
 */

#ifndef INHERITANCE_LAB_CHECKINGACCOUNT_H
#define INHERITANCE_LAB_CHECKINGACCOUNT_H

#include "BankAccount.h"
using namespace std;

class CheckingAccount : public BankAccount
{
private:
    double transactionFee;

public:
    CheckingAccount(int accNum=0, string name = "None", double bal = 0.0, double fee = 1.50);
    virtual ~CheckingAccount();

    double getTransactionFee() const;
    void setTransactionFee(double fee);

    virtual bool withdraw(double amount) override;
    virtual void displayAccountInfo() const override;
};
#endif //INHERITANCE_LAB_CHECKINGACCOUNT_H
