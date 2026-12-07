//
// Created by Kayla on 12/6/2026.
//

#ifndef COMPOSITION_LAB_TRANSACTION_H
#define COMPOSITION_LAB_TRANSACTION_H
#include <string>
using namespace std;

struct Transaction
{
    string type;
    double amount;
    string timestamp;

    Transaction(string t = "", double a = 0.0, string ts = "") : type(t), amount(a), timestamp(ts) {}
};

#endif //COMPOSITION_LAB_TRANSACTION_H
