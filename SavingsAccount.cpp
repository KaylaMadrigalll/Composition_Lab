/**
 * Name: Kayla Madrigal
 * Date: October 2026
 * Purpose: Implement SavingsAccount methods, including calculating and adding interest
 */

#include "SavingsAccount.h"
#include <iostream>
#include <iomanip>

using namespace std;

SavingsAccount::SavingsAccount(int accNum, string name, double bal, double rate) : BankAccount(accNum, name, bal), interestRate(rate>=0.0 ? rate : 0.0)
{

}

SavingsAccount::~SavingsAccount()
{

}
double SavingsAccount::getInterestRate() const
{
    return interestRate;
}
void SavingsAccount::setInterestRate(double rate)
{
    if (rate >= 0.0)
    {
        interestRate = rate;
    }
}

void SavingsAccount::calculateInterest()
{
    double earnedInterest = balance * interestRate;
    balance += earnedInterest;
    cout << "Interest of $" << fixed << setprecision(2) << earnedInterest << " added at rate" << (interestRate * 100) << "%" << endl;
    cout << "New balance: $" << balance << endl;

}

void SavingsAccount::displayAccountInfo() const
{
    cout << "Savings Account" << endl;
    BankAccount::displayAccountInfo();
    cout << "Interest Rate: " << fixed << setprecision(2) << (interestRate * 100) << "%" << endl;
}
