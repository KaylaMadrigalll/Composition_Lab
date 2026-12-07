/**
 *Name: Kayla Madrigal
 *Date: October 2026
 *Purpose: Define SavingsAccount class inheriting from the BankAccount class and adding InterestRate and calculateInterest
 */

#ifndef INHERITANCE_LAB_SAVINGSACCOUNT_H
#define INHERITANCE_LAB_SAVINGSACCOUNT_H
#include "BankAccount.h"
using namespace std;
class SavingsAccount : public BankAccount
{
private:
    double interestRate;

public:
    SavingsAccount(int accNum = 0, string name = "None", double bal = 0.0, double rate = 0.03);
    virtual ~SavingsAccount();
    double getInterestRate() const;
    void setInterestRate(double rate);
    void calculateInterest();
    virtual void displayAccountInfo() const override;
};
#endif //INHERITANCE_LAB_SAVINGSACCOUNT_H
