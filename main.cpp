/**
* Name: Kayla Madrigal
 * Date: October 2026
 * Purpose: Menu that shows operator overloading, rule of three, and static functions
 * Also added: inheritance
 */

#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"
#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

void displayMenu()
{
 cout << "Bank Account Managing System" << endl;
    cout << "1. Create New Checking Account" << endl;
    cout << "2. Create New Savings Account" << endl;
    cout << "3. View All Accounts" << endl;
    cout << "4. Deposit Funds" << endl;
    cout << "5. Withdraw Funds" << endl;
    cout << "6. Apply Interest" << endl;
    cout << "7. Check if two Accounts Match" << endl;
    cout << "8. Compare Balances of Two Accounts" << endl;
    cout << "9. Demonstrate Deep Copy" << endl;
    cout << "10. Exit" << endl;
    cout << "Enter your choice: ";
}

void demonstratePolymorphism()
{
 BankAccount* account1 = new CheckingAccount(801, "Demo Checking", 300.00, 3.50);
    BankAccount* account2 = new SavingsAccount(802, "Demo Savings", 300.00, 0.04);

    cout << endl << "Account 1 (Checking Account with $3.50 fee):" << endl;
    account1->displayAccountInfo();
    cout << "Withdrawing $50.00 through base class pointer:" << endl;
    account1->withdraw(50.00);
    cout << "Balance after withdrawal: $" << fixed << setprecision(2) << account1->getBalance() << endl;

    cout << endl << "Account 2 (Savings Account without fee):" << endl;
    account2->displayAccountInfo();
    cout << "Withdrawing $50.00 through base class pointer:" << endl;
    account2->withdraw(50.00);
    cout << "Balance after withdrawal: $" << fixed << setprecision(2) << account2->getBalance() << endl;

    delete account1;
    delete account2;
}

int main()
{
    cout << "Running Transaction History Check on Derived Classes..." << endl;
    CheckingAccount chkTest(501, "Test Checking", 300.00, 2.00);
    chkTest.deposit(100.00);
    chkTest.withdraw(50.00);
    chkTest.printHistory();

    SavingsAccount savTest(502, "Test Savings", 500.00, 0.05);
    savTest.deposit(200.00);
    savTest.withdraw(75.00);
    savTest.printHistory();
 demonstratePolymorphism();
 vector<BankAccount*> accounts;
 int choice = 0;

 accounts.push_back(new CheckingAccount(101, "Dale Phillips", 500.00, 2.50));
    accounts.push_back(new SavingsAccount(102, "Wendy Chen", 1200.00, 0.05));

 while (choice != 10)
 {
  displayMenu();
  if (!(cin >> choice))
  {
   cin.clear();
   cin.ignore(1000, '\n');
   cout << "Invalid input. PLease enter a number." << endl;
   continue;

  }
  switch (choice)
  {
  case 1:
        {
            cout << endl << "Creating Checking Account" << endl;
            int accNum;
            string name;
            double initialBal, fee;

            cout << "Enter Account Number: ";
            cin >> accNum;
            cin.ignore();
            cout << "Enter Account Holder Name: ";
            getline(cin, name);
            cout << "Enter Initial Balance: ";
            cin >> initialBal;
            cout << "Enter Transaction Fee: ";
            cin >> fee;

            accounts.push_back(new CheckingAccount(accNum, name, initialBal, fee));
            cout << "Checking Account created successfully!" << endl;
            break;
        }
        case 2:
        {
            cout << endl << "Creating Savings Account" << endl;
            int accNum;
            string name;
            double initialBal, rate;

            cout << "Enter Account Number: ";
            cin >> accNum;
            cin.ignore();
            cout << "Enter Account Holder Name: ";
            getline(cin, name);
            cout << "Enter Initial Balance: ";
            cin >> initialBal;
            cout << "Enter Interest Rate (e.g., 0.04 for 4%): ";
            cin >> rate;

            accounts.push_back(new SavingsAccount(accNum, name, initialBal, rate));
            cout << "Savings Account created successfully!" << endl;
            break;
        }

        case 3:
        {
            cout << endl << "Viewing All Accounts" << endl;
            if (accounts.empty())
            {
                cout << "No accounts available" << endl;
            }
            else
            {
                for (size_t i = 0; i < accounts.size(); i++)
                {
                    cout << "Index [" << i << "]" << endl;
                    accounts[i]->displayAccountInfo();
                }
            }
            break;
        }

        case 4:
        {
            if (accounts.empty())
            {
                cout << "No accounts available." << endl;
                break;
            }
            size_t index;
            double amount;
            cout << "Enter account index (0 to " << accounts.size() - 1 << "): ";
            cin >> index;

            if (index < accounts.size())
            {
                cout << "Enter deposit amount: ";
                cin >> amount;
                accounts[index]->deposit(amount);
            }
            else
            {
                cout << "Invalid account index." << endl;
            }
            break;
        }

        case 5:
        {
            if (accounts.empty())
            {
                cout << "No accounts available" << endl;
                break;
            }
            size_t index;
            double amount;
            cout << "Enter account index (0 to " << accounts.size() - 1 << "): ";
            cin >> index;

            if (index < accounts.size())
            {
                cout << "Enter withdrawal amount: ";
                cin >> amount;

                accounts[index]->withdraw(amount);
            }
            else
            {
                cout << "Invalid account index." << endl;
            }
            break;
        }

        case 6:
        {
            if (accounts.empty())
            {
                cout << "No accounts available." << endl;
                break;
            }
            size_t index;
            cout << "Enter savings account index (0 to " << accounts.size() - 1 << "): ";
            cin >> index;

            if (index < accounts.size())
            {
                SavingsAccount* savPtr = dynamic_cast<SavingsAccount*>(accounts[index]);
                if (savPtr != nullptr)
                {
                    savPtr->calculateInterest();
                }
                else
                {
                    cout << "Selected account is not a Savings Account." << endl;
                }
            }
            else
            {
                cout << "Invalid account index." << endl;
            }
            break;
        }
        case 7:
        {
            if (accounts.size() < 2)
            {
                cout << "Need at least 2 accounts to compare" << endl;
                break;
            }
            size_t idx1, idx2;
            cout << "Enter first account index: ";
            cin >> idx1;
            cout << "Enter second account index: ";
            cin >> idx2;

            if (idx1 < accounts.size() && idx2 < accounts.size())
            {
                if (*accounts[idx1] == *accounts[idx2])
                {
                    cout << "Result: Both accounts have the SAME account number." << endl;
                }
                else
                {
                    cout << "Result: Accounts have different account numbers." << endl;
                }
            }
            else
            {
                cout << "Invalid indices entered." << endl;
            }
            break;
        }

        case 8:
        {
            if (accounts.size() < 2)
            {
                cout << "Need at least 2 accounts to compare" << endl;
                break;
            }
            size_t idx1, idx2;
            cout << "Enter first account index: ";
            cin >> idx1;
            cout << "Enter second account index: ";
            cin >> idx2;

            if (idx1 < accounts.size() && idx2 < accounts.size())
            {
                if (*accounts[idx1] == *accounts[idx2])
                {
                    cout << "Both accounts have the same balance." << endl;
                }
                else if (*accounts[idx1] > *accounts[idx2])
                {
                    cout << "Account " << accounts[idx1]->getAccountNumber()
                         << " has a higher balance than account " << accounts[idx2]->getAccountNumber() << endl;
                }
                else
                {
                    cout << "Account " << accounts[idx1]->getAccountNumber()
                         << " has a lower balance than account " << accounts[idx2]->getAccountNumber() << endl;
                }
            }
            else
            {
                cout << "Invalid indices entered" << endl;
            }
            break;
        }
        case 9:
        {
            cout << endl << "Demonstrating Copy..." << endl;
            BankAccount original(999, "Original Holder", 250.00);
            cout << "Original created:" << endl;
            BankAccount::printAccount(original);

            BankAccount copyAccount = original;
            cout << endl << "Copy created via copy constructor:" << endl;
            BankAccount::printAccount(copyAccount);

            original += 100.00;
            cout << endl << "After adding $100 to original:" << endl;
            cout << "Original Balance: $" << fixed << setprecision(2) << original.getBalance() << endl;
            cout << "Copy balance: $" << copyAccount.getBalance() << endl;
            break;
        }
        case 10:
            cout << "Cleaning up memory and exiting program." << endl;
            break;

        default:
            cout << "Invalid option. Please choose between 1 and 10." << endl;
            break;
        }
    }

    for (size_t i = 0; i < accounts.size(); i++)
    {
        delete accounts[i];
    }
    accounts.clear();

    return 0;
}